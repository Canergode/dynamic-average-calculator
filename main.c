#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *memory;
    int N,i;
    float total=0,average;

    printf("Enter the number of elements:\n");
    scanf("%d",&N);

    // Allocate memory for N integers using calloc
    memory=(int *)calloc(N,sizeof(int));

    // Get numbers and calculate total
    for(i=0;i<N;i++)
    {
        printf("%d.number:",i+1);
        scanf("%d",memory+i);
        total+=*(memory+i);
    }

    // Calculate and print average
    average=total/N;
    printf("Average:%f",average);

    free(memory);

    return 0;
}

