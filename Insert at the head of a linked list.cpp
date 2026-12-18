#include<bits/stdc++.h>
using namespace std;

class Node
{
   public: 
   int value;
   Node* next;
   Node(int value)
   {
    this->value=value;
    this->next=NULL;
   }
};

void insert_Head(Node* & head,int val)
{
    Node* node=new Node(val);
    node->next=head;
    head=node;
}
void print(Node* head)
{
    Node * curr; 
    curr=head;
while(curr->next!=NULL)
{
    cout<<curr->value<<endl;
    curr=curr->next;
}
cout<<curr->value;

}

int main()
{

    Node* head=new Node(20);
    Node *a=new Node(34);
    Node* b=new Node(21);

    head->next=a;
    a->next=b;
    

    insert_Head(head,10);

    print(head);
    return 0;
}