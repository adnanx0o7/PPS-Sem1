#include <stdio.h>

int main()
 {
    int n,i,sum=0;
    printf("enter the number of element");
    scanf("%d",&n);
    int array[n];
    printf("enter %d integers:",n);


    for (int i = 0; i < n; i++)
        {
        scanf("%d",&array[i]);
    }
for(i=0;i<n;i++)
    {
    sum+=array[i];
}
    printf("Sum of array elements: %d\n", sum);

    return 0;
}


