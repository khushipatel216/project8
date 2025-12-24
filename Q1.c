#include<stdio.h>
int main(){


char name[]={};
printf("Enter your name: ");
scanf("%s",&name);



int length= strlen(name);
printf("The length of name is %d",length);



    return 0;
}