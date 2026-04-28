#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
};

class stack{
    private:
        node* top;
    public:
        stack(){
            top = NULL;
        }
        void push(int data){
            node* newnode = new node();
            newnode->data = data;
            newnode->next = top;
            top = newnode;
        }
        void pop(){
            if(top == NULL){
                cout << "Stack is empty" << endl;
                return;
            }
            node* temp = top;
            top = top->next;
            delete temp;
        }
        void display(){
            if(top == NULL){
                cout << "Stack is empty" << endl;
                return;
            }
            node* temp = top;
            while(temp != NULL){
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
        void peek(){
            if(top == NULL){
                cout << "Stack is empty" << endl;
                return;
            }
            cout << top->data << endl;
        }
        void isempty(){
            if(top == NULL){
                cout << "Stack is empty" << endl;
            }
            else{
                cout << "Stack is not empty" << endl;
            }
        }

};

int main(){
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.display();
    s.pop();
    s.display();
    s.peek();
    s.isempty();
    return 0;
}