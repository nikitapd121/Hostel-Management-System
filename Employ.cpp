#include "Employ.h"

node* EmployBST::createNode() {
    node* n = new node;
    cout << "\nEnter ID: ";
    cin >> n->id;
    cout << "Name: ";
    cin >> n->name;
    cout << "Salary: ";
    cin >> n->salary;
    n->left = n->right = NULL;
    return n;
}

node* EmployBST::insert(node* root, node* newer) {
    if (!root) return newer;
    if (newer->id < root->id)
        root->left = insert(root->left, newer);
    else
        root->right = insert(root->right, newer);
    return root;
}

void EmployBST::addEmployee() {
    node* n = createNode();
    root = insert(root, n);
}

void EmployBST::showAll(node* r) {
    if (!r) return;
    showAll(r->left);
    cout << "\nID: " << r->id
         << " Name: " << r->name
         << " Salary: " << r->salary;
    showAll(r->right);
}

void Employmain() {
    EmployBST bst;
    int ch;
    while (true) {
        cout << "\n1 Add\n2 Display\n0 Exit\nChoice: ";
        cin >> ch;
        if (ch == 1) bst.addEmployee();
        else if (ch == 2) bst.showAll(bst.root);
        else return;
    }
}
