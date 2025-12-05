#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class DynamicMemory {
private:
    Node* head;

public:
    DynamicMemory() {
        head = NULL;
    }

    void insert_at_end(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void insert_at_beginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    bool search(int key) {
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == key) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    void delete_node(int key) {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        if (head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Node deleted" << endl;
            return;
        }

        Node* current = head;
        Node* previous = NULL;

        while (current != NULL && current->data != key) {
            previous = current;
            current = current->next;
        }

        if (current == NULL) {
            cout << "Key not found" << endl;
            return;
        }

        previous->next = current->next;
        delete current;
        cout << "Node deleted" << endl;
    }

    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* nextNode = NULL;

        while (current != NULL) {
            nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }

        head = prev;
    }
};

int main() {
    DynamicMemory list;
    int choice;
    int value;
    int key;

    while (true) {
        cout << endl;
        cout << "1. Insert at end" << endl;
        cout << "2. Insert at beginning" << endl;
        cout << "3. Display" << endl;
        cout << "4. Search" << endl;
        cout << "5. Delete node" << endl;
        cout << "6. Reverse list" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter insert the element at the end: ";
            cin >> value;
            list.insert_at_end(value);
        } else if (choice == 2) {
            cout << "Enter value to insert at beginning: ";
            cin >> value;
            list.insert_at_beginning(value);
        } else if (choice == 3) {
            list.display();
        } else if (choice == 4) {
            cout << "Enter value to search: ";
            cin >> key;
            if (list.search(key)) {
                cout << "Key found" << endl;
            } else {
                cout << "Key not found" << endl;
            }
        } else if (choice == 5) {
            cout << "Enter value to delete: ";
            cin >> key;
            list.delete_node(key);
        } else if (choice == 6) {
            list.reverse();
            cout << "List reversed" << endl;
        } else if (choice == 7) {
            break;
        } else {
            cout << "Invalid choice" << endl;
        }
    }

    return 0;
}