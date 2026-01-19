#include<stdio.h>
#define MAX 50
//Global Declaration
int arr[MAX],num,pos,i,element,key;
void insert()
{
printf("Enter the position:");
scanf("%d",&pos);
printf("Enter the element to be added:");
scanf("%d",&element);
if(pos<1||pos>num+1)
{
    printf("Invalid position");
}
else
{
for(i=num;i>=pos;i--)
{
arr[i]=arr[i-1];
}
arr[pos-1]=element;
num++;
for(i=0;i<num;i++)
{
printf("%d ",arr[i]);
}
}
}
void delete()
{
printf("Enter the position:");
scanf("%d",&pos);
if(pos<1||pos>num)
{
    printf("Invalid position");
}
else
{
for(i=pos-1;i<num-1;i++)
{
arr[i]=arr[i+1];
}
num--;
for(i=0;i<num;i++)
{
printf("%d ",arr[i]);
}
}
}
void search()
{
    printf("Enter the element to find:");
scanf("%d",&key);
for(int i=0;i<num;i++)
{
if(arr[i]==key)
{
printf("%d is found at the index %d",key,i);
return;
}
}
printf("%d is not found",key);
}
void display()
{
for(i=0;i<num;i++)
{
printf("%d ",arr[i]);
}
}
int main()
{
int choice;
printf("Enter the number of elements to be used:");
scanf("%d",&num);
printf("Enter the elements:");
for(i=0;i<num;i++)
{
scanf("%d",&arr[i]);
}
do
{
printf("\n------------MENU--------------\n");
printf("1.Insert\n");
printf("2.Delete\n");
printf("3.Search\n");
printf("4.Display\n");
printf("5.Exit\n");
printf("Enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:insert();break;
case 2:delete();break;
case 3:search();break;
case 4:display();break;
case 5:printf("Exiting the program...");break;
default:printf("Invalid choice");
}
}while(choice!=5);
return 0;
}

