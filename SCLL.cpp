#include <iostream>
using namespace std;


// ================================================
//              NODE DEFINITION
// ================================================

class Node{
    public:
     int data;
     Node* next;

     // constructor
     Node(int data){
        this -> data = data;
        this -> next = NULL;
     }

     // destructor 
     ~Node(){
        int value = this -> data;
        // while(this->next != NULL){
        //     delete next;
            this -> next = NULL;
        // }
        cout<<"memory is free for node with data "<< value << endl;
     }
};



// ================================================
//              TRAVERSAL / DISPLAY
// ================================================

void print(Node*&head){
    if(head==NULL){
        cout<<"List is Empty "<< endl;
        return;
    }
    Node* temp = head;
    do{
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    while(temp!=head);                        // using this becoz it is starting from head
                                             // when again it is on head, the loop stops!
       cout<<"HEAD"<<endl;;
       
}



// ================================================
//              SEARCH
// ================================================

bool searchNode(Node* &head, int key){
    if(head==NULL){
        return false;
    }
    Node*temp = head;
    do{
        if(temp->data==key){
            return true;
        }
        temp=temp->next;
    }while(temp!=head);

    return false;
}


// ================================================
//              INSERTION
// ================================================


// ================================================
//              INSERTION AT HEAD
// ================================================



void insertAtHead(Node* &head,Node*&tail, int d){
    Node*temp=new Node(d);
    // if head is NULL
    if(head==NULL){
        head=temp;
        tail=temp;
        tail -> next = head;
        return;
    }

    temp -> next = head;
    head=temp;
    tail->next=head;
}



// ================================================
//              INSERTION AT TAIL
// ================================================

 void insertAtTail(Node*&head, Node*&tail,int d){
    Node*temp=new Node(d);
    if(head==NULL){
        head=temp;
        tail=temp;
        tail->next=head;
        return;
    }
    tail -> next = temp;
    temp -> next = head;
    tail = temp;
 }





 
// ================================================
//              INSERTION AT POSITION
// ================================================


void insertAtPosition(Node*&head,Node*&tail,int position,int d){
    // if posiiton is 1
    if(position==1){
        insertAtHead(head,tail,d);
        return;
    }

    // Traversing
    Node*temp=head;
    int cnt=1;
    while(cnt<position-1 && temp -> next !=head){
         temp=temp -> next;
         cnt++;
    }

    // Last position
    if(temp==tail){
        insertAtTail(head,tail,d);
        return;
    }

    // middle 
    Node* newNode = new Node(d);
    newNode -> next = temp -> next;
    temp -> next = newNode;
    
}



 
// ================================================
//               DELETION
// ================================================


 
// ================================================
//               DELETION AT HEAD
// ================================================

 void deleteAtHead(Node*&head,Node*&tail){
    // empty list
    if(head==NULL){
        cout<<"List is empty "<<endl;
        return;
    }

    // if a single node
    if(head==tail){
        delete head;
        head=NULL;
        tail=NULL;
        return;
    }

    // If more than one nodes
    Node*temp=head;
    head=head -> next;
    tail -> next = head;
    temp -> next = NULL;
    delete temp;
 }



 // ================================================
//               DELETION AT TAIL
// ================================================


void deleteAtTail(Node*&head,Node*&tail){
    // empty list
    if(head==NULL){
        cout<<"List is empty "<<endl;
        return;
    }

    // if a single node
    if(head==tail){
        delete head;
        head=NULL;
        tail=NULL;
        return;
    }

    // more nodes
    Node*temp=head;
    while(temp->next!=tail){
        temp=temp->next;
    }

    temp->next=head;
    delete tail;
    tail=temp;

}



// ================================================
//               DELETION AT POSITION
// ================================================


void deleteAtPosition(Node*&head,Node*&tail,int position){
    // empty list
    if(head==NULL){
        cout<<"List is empty "<<endl;
        return;
    }

    // if 1
    if(position==1){
        deleteAtHead(head,tail);
        return;
    }

    // Traversing
    Node*prev=head;
    Node*curr=head -> next;
    int cnt=2;
    while(cnt<position && curr !=head){
         prev=curr;
         curr=curr -> next;
         cnt++;
    }

    // Invalid Position
    if(curr==head){
        cout<<"Invalid Position "<<endl;
        return;
    }

    // middle 
    prev -> next = curr -> next;
    // last
    if(curr == tail){
        tail=prev;
    }

    curr -> next = NULL;
    delete curr;

}






// ================================================
//              MAIN
// ================================================



int main(){
      Node*head = NULL;
      Node*tail = NULL;


      insertAtHead(head,tail,10);
      insertAtHead(head,tail,20);
      insertAtHead(head,tail,30);
      print(head);


      insertAtTail(head,tail,40);
      print(head);


      insertAtPosition(head,tail,3,100);
      print(head);

      deleteAtHead(head,tail);
      print(head);


      deleteAtTail(head,tail);
      print(head);

      deleteAtPosition(head,tail,3);
      print(head);

      deleteAtPosition(head,tail,2);
      print(head);

      int key=20;
      if(searchNode(head,key)){
        cout<<key << " is found";
      }
      else{
        cout<<key<<" not found!";
      }
}

