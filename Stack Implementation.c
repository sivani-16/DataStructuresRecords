#include <stdio.h>
#define MAX 5

int stack[MAX], top=-1;

void push(int val){
 if(top==MAX-1) printf("Overflow\n");
 else stack[++top]=val;
}

int pop(){
 if(top==-1){ printf("Underflow\n"); return -1; }
 return stack[top--];
}

void display(){
 for(int i=top;i>=0;i--) printf("%d ",stack[i]);
 printf("\n");
}

int main(){
 push(10); push(20); push(30);
 display();
 pop();
 display();
 return 0;
}
