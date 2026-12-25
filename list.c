#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node *next;
};
void main(){
    struct node *head=NULL;
    struct node *temp=NULL;
    struct node *new=NULL;
    int n,i;
       
    printf("enter nodes number:");   
    scanf("%d",&n);

    for(i=0;i<n;i++){
      new=malloc(sizeof(struct node));
      printf("enter data:");
      scanf("%d",&new->val);
      new->next=NULL;
      if(head==NULL){
        head=new;
        temp=new;
      }
      else{
        temp->next=new;
        temp=new;
      }

    }
    temp=head;
    while(temp!=NULL){
      printf("%d ->",temp->val);
      temp=temp->next;
    }
    printf("null")
}