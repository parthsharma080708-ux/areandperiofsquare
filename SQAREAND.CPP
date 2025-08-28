#include<stdio.h>
#include<conio.h>
void main()
{/*This program is to calculate area and perimeter of square.*/
	int a,b,c;
	clrscr();
	printf("Enter the length of side of square");
	scanf("%d", &a);
	b=a*a;
	printf("%d is area of square.\n", b);
	c=4*a;
	printf("%d is perimeter os square.\n", c);
	getch();
}