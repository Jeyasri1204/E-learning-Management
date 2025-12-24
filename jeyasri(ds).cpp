#include <iostream>
#include <queue>
#include <stack>
#include <unordered_map>
#include <vector>
using namespace std;

struct Student {
    int id;
    string name;
    Student* next;
};

Student* head = NULL;

void addStudent(int id, string name) {
    Student* s = new Student();
    s->id = id;
    s->name = name;
    s->next = head;
    head = s;
}

void displayStudents() {
    cout << "\nStudents List:\n";
    Student* temp = head;
    while (temp != NULL) {
        cout << temp->id << " - " << temp->name << endl;
        temp = temp->next;
    }
}

queue<string> courseQueue;

void addCourse(string course) {
    courseQueue.push(course);
}

void accessCourse() {
    if (!courseQueue.empty()) {
        cout << "Accessing Course: " << courseQueue.front() << endl;
        courseQueue.pop();
    }
}


stack<string> progress;

void completeLesson(string lesson) {
    progress.push(lesson);
}

void undoLesson() {
    if (!progress.empty()) {
        cout << "Undo Lesson: " << progress.top() << endl;
        progress.pop();
    }
}


struct TreeNode {
    string data;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* createNode(string data) {
    TreeNode* node = new TreeNode();
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

void inorder(TreeNode* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}


vector<int> graph[5];

void addEdge(int u, int v) {
    graph[u].push_back(v);
}

void showGraph() {
    cout << "\nLearning Path (Graph):\n";
    for (int i = 0; i < 5; i++) {
        cout << "Course " << i << " -> ";
        for (int v : graph[i]) {
            cout << v << " ";
        }
        cout << endl;
    }
}


unordered_map<string, string> users;

void registerUser(string user, string pass) {
    users[user] = pass;
}

void login(string user, string pass) {
    if (users[user] == pass)
        cout << "Login Successful\n";
    else
        cout << "Invalid Login\n";
}


int main() {

   
    addStudent(101, "Arun");
    addStudent(102, "Divya");
    addStudent(103, "Kumar");
    displayStudents();

    
    addCourse("C++");
    addCourse("DSA");
    addCourse("Web Development");
    cout << "\nCourse Access:\n";
    accessCourse();
    accessCourse();

    
    completeLesson("Variables");
    completeLesson("Loops");
    completeLesson("Functions");
    undoLesson();

    
    TreeNode* root = createNode("Programming");
    root->left = createNode("C++");
    root->right = createNode("Java");
    root->left->left = createNode("Basics");
    root->left->right = createNode("OOPS");

    cout << "\nCourse Categories (Inorder Traversal): ";
    inorder(root);
    cout << endl;

   
    addEdge(0, 1);  
    addEdge(1, 2);  
    addEdge(2, 3);  
    showGraph();

    
    registerUser("admin", "1234");
    registerUser("student", "abcd");
    cout << "\nUser Login:\n";
    login("student", "abcd");

    return 0;
}