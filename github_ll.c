//C program to create a menu driven linked list,insert at beginning,display all nodes before insertion and after insertion and delete at end
#include <stdio.h>
#include <stdlib.h>

// Structure of node
struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function to insert at beginning
void insert_beginning() {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;

    printf("Node inserted at beginning.\n");
}

// Function to display the linked list
void display() {
    struct node *temp;
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }

    temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to delete at end
void delete_end() {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("Linked list is empty. Nothing to delete.\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted.\n");
        return;
    }

    temp = head;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    free(temp);
    printf("Last node deleted.\n");
}

// Main function (Menu Driven)
int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Display Linked List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Delete at End\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                display();
                break;
            case 2:
                printf("Before insertion:\n");
                display();
                insert_beginning();
                printf("After insertion:\n");
                display();
                break;
            case 3:
                delete_end();
                display();
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
