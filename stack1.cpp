#include <iostream>
using namespace std;


struct Node {
    int data;      
    Node* next;     
};
Node* top = NULL;


void push(int value) {
    Node* newNode = new Node(); 
    newNode->data = value;       
    newNode->next = top;                    
    top = newNode;              

    cout << value << " pushed into stack\n";
}

void pop() {
    if (top == NULL) {           
        cout << "Stack Underflow! No element to pop.\n";
        return;
    }

    Node* temp = top;            
    cout << top->data << " popped from stack\n";
    top = top->next;            
    delete temp;                 
}


void display() {
    if (top == NULL) {
        cout << "Stack is empty.\n";
        return;
    }

    cout << "Stack elements (top to bottom): ";
    Node* temp = top;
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
        cout << "\n---- Stack Menu ----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        
        cout << "3. Display Stack\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value to push: ";
            cin >> value;
            push(value);
        }
        else if (choice == 2) {
            pop();
        }
    
        else if (choice == 3) {
            display();
        }
        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
