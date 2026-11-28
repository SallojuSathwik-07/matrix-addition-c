#include<stdio.h>
int main()
{
int r,c;
printf("enter the rows and coloumns");
scanf("%d%d",&r, &c);
add(r,c);
return 0;
}
void add(int r,int c)
{
int i,j;
int a[10][10],b[10][10],sum[10][10];

printf("enter the first matrix : \n");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
scanf("%d", &a[i][j]);
}
}

printf("enter the second matrix :\n");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
scanf("%d", &b[i][j]);
}
}

printf("\n THE MATRIX AFTER ADDITION :\n");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
sum[i][j]=a[i][j]+b[i][j];
printf("%d\t",sum[i][j]);
}
printf("\n");
}
}



 
