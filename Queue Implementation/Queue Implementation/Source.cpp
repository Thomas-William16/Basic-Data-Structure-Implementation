#include<iostream>
using namespace std;

class Node {
public:
	int data;
	Node* next;

};

class Queue {
private:
	Node* rear;
	Node* front;
public:
	Queue() {
		front = rear = NULL;

	}
	bool isEmpty() {
		return front == NULL && rear == NULL;
	}
	void Enqueue(int element) {
		Node* newnode = new Node();
		newnode->data = element;
		if (isEmpty()) {
			front = rear = newnode;
		}
		else {
			rear->next = newnode;
			rear = newnode;
		}

	}
	void Dequeue() {
		Node* delptr = front;
		if (isEmpty())
			cout << "queue is empty" << endl;
		else if (front == rear) {
			delete front;
			front = rear = NULL;
		}
		else {
			front = front->next;
			delete delptr;
		}

	}
	void display() {
		Node* temp = front;
		while (temp != NULL) {
			cout << temp->data << "\t";
			temp = temp->next;
		}
	}
};
int main() {
	Queue MarketLine;
	MarketLine.Enqueue(11);
	MarketLine.Enqueue(23);
	MarketLine.Enqueue(35);
	MarketLine.Enqueue(49);
	MarketLine.Enqueue(56);
	//Display after Enqueue method testing
	MarketLine.display();
	cout << endl;

	MarketLine.Dequeue();
	MarketLine.Dequeue();
	MarketLine.Dequeue();
	//Display after testing Dequeue method
	MarketLine.display();
}