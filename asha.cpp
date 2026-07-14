#include <iostream>
using namespace std;

//node structure
struct Node{
int data;
Node*next;
};

int main() {
	// create three nodes
	Node* first = new Node();
	Node* second= new Node();
	Node* third= new Node();
	
	// Assign data
	first->data = 10;
	second->data = 20;
	third->data = 30;
	
	//link the nodes
	first->next = second;
	second->next = third;
	third->next = NULL;
	
	//DISPLAY THE LIST
	Node*temp= first;
	cout << "linked list: ";
	
	while (temp != NULL){
		cout << temp->data <<" ";
		temp= temp->next;
	}
	
	return 0;
}

