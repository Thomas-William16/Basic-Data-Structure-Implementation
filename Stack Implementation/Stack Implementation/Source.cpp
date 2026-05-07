#include<iostream>
using namespace std;

class Node {
public:
	int data;
	Node* next;
};
class Stack {
private:
	Node* top;
public:
	Stack() {
		top = NULL;
	}
	bool isEmpty() {
		return top == NULL;
	}
	void push(int value) {
		Node* newnode = new Node();
		newnode->data = value;
		if (isEmpty()) {
			newnode->next = NULL;
			top = newnode;
		}
		else {
			newnode->next = top;
			top = newnode;
		}
	}
	void pop() {
		if (isEmpty()) {
			cout << "Stack is Already Empty" << endl;
		}
		else {
			Node* delptr = top;
			top = top->next;
			delete delptr;
		}
	}

	void display() {
		Node* temp = top;
		while (temp != NULL) {
			cout << temp->data << "\t";
			temp = temp->next;
		}


	}
};

int main() {
	Stack SK;
	SK.push(15);
	SK.push(12);
	SK.push(95);
	SK.push(83);
	SK.push(1);
	SK.push(10);
	//Display after testing push method
	SK.display();
	cout << endl;

	SK.pop();
	SK.pop();
	SK.pop();
	//Display after testin pop method
	SK.display();

}