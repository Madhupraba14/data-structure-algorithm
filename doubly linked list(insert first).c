#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node*head=NULL;
struct node{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*createnode(int data){
    struct node*temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}
void insertfirst(int data){
    struct node*newnode=createnode(data);
    if(head==NULL){
        head=newnode;
    }
    else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
    size++;
} 
void display(){
    struct node*temp=head;
    struct node*temp2=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp2=temp;
        temp=temp->next;
    }
    printf("\n");
    while(temp2!=NULL){
        printf("%d ",temp2->data);
        temp2=temp2->prev;
    }
}
int main(){
    insertfirst(40);
    insertfirst(50);
    insertfirst(60);
    display();
    
}