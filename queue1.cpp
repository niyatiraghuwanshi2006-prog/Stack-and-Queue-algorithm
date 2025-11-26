#include <iostream>
using namespace std;

// Node structure for linked list
struct Node {
    int data;       // value stored in the node
    Node* next;     // pointer to the next node
};

// Front and Rear pointers of the queue
Node* front = NULL;
Node* rear = NULL;

// Function to insert (enqueue) an element in the queue
void enqueue(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL && rear == NULL) {
        // Queue is empty
        front = rear = newNode;
    } else {
        // Add new node at the end
        rear->next = newNode;
        rear = newNode;
    }

    cout << value << " added to the queue\n";
}

// Function to remove (dequeue) an element from the queue
void dequeue() {
    if (front == NULL) {
        cout << "Queue Underflow! No element to remove.\n";
        return;
    }

    Node* temp = front;
    cout << front->data << " removed from the queue\n";

    front = front->next;   // Move front to next node

    // If queue becomes empty
    if (front == NULL) {
        rear = NULL;
    }

    delete temp;           // Delete old front node
}

// Function to see the front element
int peek() {
    if (front == NULL) {
        cout << "Queue is empty.\n";
        return -1;
    }
    return front->data;
}

// Function to display all elements in the queue
void display() {
    if (front == NULL) {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "Queue elements (front to rear): ";
    Node* temp = front;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Main function (menu-driven)
int main() {
    int choice, value;

    while (true) {
        cout << "\n---- Queue Menu ----\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Remove)\n";
        cout << "3. Peek (Front Element)\n";
        cout << "4. Display Queue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value to insert: ";
            cin >> value;
            enqueue(value);
        }
        else if (choice == 2) {
            dequeue();
        }
        else if (choice == 3) {
            cout << "Front element is: " << peek() << endl;
        }
        else if (choice == 4) {
            display();
        }
        else if (choice == 5) {
            cout << "Exiting program...\n";
            break;
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
