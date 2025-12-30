// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create new node
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert into Binary search tree
Node* insert(Node* root, int value) {
    if (root == NULL) {
        root = createNode(value);
    }
    else if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    else {
        cout << "Duplicate value not allowed \n";
    }
    return root;
}

// Inorder Traversal
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder Traversal
void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Postorder Traversal
void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    Node* root = NULL;
    int choice, value;

    while (true) {
        cout << "\n Binary Search Tree Menu \n";
        cout << "1. Insert Node\n";
        cout << "2. Inorder Traversal\n";
        cout << "3. Preorder Traversal\n";
        cout << "4. Postorder Traversal\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            root = insert(root, value);
            break;

        case 2:
            if (root == NULL) cout << "Tree is empty!\n";
            else {
                cout << "Inorder: ";
                inorder(root);
            }
            break;

        case 3:
            if (root == NULL) cout << "Tree is empty!\n";
            else {
                cout << "Preorder: ";
                preorder(root);
            }
            break;

        case 4:
            if (root == NULL) cout << "Tree is empty!\n";
            else {
                cout << "Postorder: ";
                postorder(root);
            }
            break;

        case 5:
            cout << "Exiting...";
            return 0;

        default:
            cout << "Invalid choice!";
        }
    }
}

