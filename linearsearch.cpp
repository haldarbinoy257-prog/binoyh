#include<stdio.h>
#include<stdlib.h>
int main()
{
	int item,i=0;
	int a[7]={9,2,3,23,11,79,27};
	printf("enter your searching element:");
	scanf("%d",&item);
	while(i<7)
	{
		if(a[i]==item){
			printf("item found at index %d",i);
			exit(0);
		}
		++i;
	}
	if(i>=7){
		printf("item not found");
		exit(0);
	}
	return 0;
}
