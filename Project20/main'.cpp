#include <iostream>
using namespace std;

template <class T>
class Stack {
private:

    struct Node {
        T data;      
        Node* next; 
    };

    Node* top; 

public:
    Stack() {
        top = NULL;
    }

    ~Stack() {
        while (top != NULL) {
            pop();
        }
    }

    void push(T value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack is empty\n";
            return;
        }

        Node* temp = top;
        top = top->next;
        delete temp;
    }

    T peek() {
        if (top == NULL) {
            cout << "Stack is empty\n";
            return T();
        }
        return top->data;
    }


    bool isEmpty() {
        if (top == NULL)
            return true;
        else
            return false;
    }
};

int main() {
    Stack<int> s;   

    s.push(5);
    s.push(10);
    s.push(15);

    cout << "Top element: " << s.peek() << endl;

    s.pop();
    cout << "Top element after pop: " << s.peek() << endl;

    s.pop();
    s.pop();
    s.pop();

    return 0;
}
