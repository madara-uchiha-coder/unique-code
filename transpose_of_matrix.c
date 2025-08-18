#include <stdio.h>
void swap(int *x,int *y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    return;
}
int main()
{ int y,z;
    printf("enter no of rows   :");
    scanf("%d", &y);
    printf("enter no of columns  :");
    scanf("%d", &z);
    int x[y][z];
    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < z; j++)
        {
                printf("enter (%d,%d) number :", i + 1,j+1);
                scanf("%d", &x[i][j]);
        }
    }
    printf("matrix is : \n");
    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < z; j++)
        {
                printf("%d  ", x[i][j]);
        }
        printf("\n");
    }
    int no;
    printf("transpose is : \n");
    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < z; j++)
        {
            //int m=i,n=j;
            //no=x[m][n];
            //swap(&m,&n);
            //x[m][n]=no;
            printf("%d  ", x[j][i]);
        }
        printf("\n");
    }
    return 0;
}