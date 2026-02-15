#ifndef EMPLOY_H
#define EMPLOY_H

#include <iostream>
using namespace std;

struct node {
    int id;
    string name, qua, addrs, city, jobtitle, date;
    int salary;
    node *left, *right;
};

class EmployBST {
public:
    node* root;

    EmployBST() { root = NULL; }

    node* createNode();
    node* insert(node*, node*);
    void addEmployee();
    void showAll(node*);
};

void Employmain();   // 👈 function you will call

#endif
