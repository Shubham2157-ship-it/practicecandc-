#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void insertEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        printf("Inserted %d at the beginning.\n", value);
        return;
    }

    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    printf("Inserted %d at the end.\n", value);
}

// Function to delete a node from the front
void deleteFront() {
    if (head == NULL) {
        printf("List Underflow! The list is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("Deleted %d from the front.\n", temp->data);
    head = head->next;
    free(temp);
}

// Function to display the linked list
void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    printf("--- Singly Linked List Operations ---\n");
    
    display();
    
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    display();
    
    deleteFront();
    display();
    
    insertEnd(40);
    display();
    
    deleteFront();
    deleteFront();
    deleteFront();
    
    // Attempt deletion on empty list
    deleteFront();
    
    return 0;
}

