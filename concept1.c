#include<stdio.h>
#define MAX 5
int top=-1;
int stack[MAX];
//display

void display(){
if(top==-1){
 printf("underflow");
}else{
for(int i=top;i>=0;i--){
  printf("%d ",stack[i] );
}
printf("\n");
}
}
//push
void  push(){
int x;
if(top==MAX-1){
 printf("overflow");
}else{
 top++;
 printf("enter elements:");
scanf("%d",&x);
 stack[top]=x;

}

}
//pop
void pop(){
if(top==-1){
 printf("underflow");
}else{
 int deleted=stack[top];
 printf("deleted element is:%d\n",deleted);

top--;

}

}
//isFull
void isFull(){
if(top==MAX-1){
printf("stack is full");
}else{
printf("stack is not full");
}

}
//isempty
void isEmpty(){
 if(top==-1){
  printf("stack is empty");
}else{
printf("stack is not empty");
}

};\
//
void peek(){
if(top==-1){
printf("underflow");
}else{
int topest=stack[top];
printf(" top element is %d:\n",topest);
}
}


int main(){
int x;
printf("how many elements want to push: ");
scanf("%d",&x);
for(int i=1;i<=x;i++){
push();
}
display();
int y;
printf("how many elements u want to pop :");
scanf("%d",&y);
for(int i=0;i<y;i++){
 pop();
}
display();
peek();
display();
isFull();

isEmpty();

return 0;


}