#include<stdio.h>
int main(){

char name1[]={};
char name2[]={};
char name3[]={};

printf("Enter your name1: \n ");
scanf("%s",&name1);




printf("Enter your name2: \n ");
scanf("%s",&name2);

char name3[]=strcat(name1,name2);

printf("%s",name3);

    return 0;
}