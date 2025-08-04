#include <stdio.h>
int main()
{
    int a[100], n, i;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the array elements: \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("\n1.Insert element at the first position");
    printf("\n2.Insert element at the last position ");
    printf("\n3.Insert element at any position ");
    printf("\n4.Delete an element from the fisrt ");
    printf("\n5.Delete an element from the last position ");
    printf("\n6.Delete element from any position ");
    printf("\n7.Display the current list ");
    printf("\n8.Exit ");
    while (1)
    {
        int choice, pos, item;
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            printf("\nEnter the element to insert : ");
            scanf("%d", &item);
            for (i = n; i > 0; i--)
            {
                a[i] = a[i - 1];
            }
            a[0] = item;
            n++;
            printf("\nThe new list is: ");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 2:

            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            printf("\nEnter the element to insert : ");
            scanf("%d", &item);
            a[n] = item;
            n++;
            printf("\nThe new list is: ");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 3:
            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            printf("\nEnter position to insert: ");
            scanf("%d", &pos);
            if (pos < 0 || pos > n)
            {
                printf("Invalid position!!");
            }
            printf("\nEnter the element to insert : ");
            scanf("%d", &item);
            for (i = n; i > pos - 1; i--)
            {
                a[i] = a[i - 1];
            }
            a[pos - 1] = item;
            n++;
            printf("\nThe new list is: ");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 4:
            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            for (i = 0; i < n; i++)
                a[i] = a[i + 1];
            n--;
            printf("\nNew list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 5:
            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            n--;
            printf("\nNew list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 6:
            printf("\nCurrent list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            printf("\nEnter position to delete: ");
            scanf("%d", &pos);
            if (pos < 0 || pos >= n)
            {
                printf("Invalid position!!");
            }

            for (i = pos-1; i < n; i++)
            {
                a[i] = a[i + 1];
            }
            n--;
            printf("\nNew list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 7:
            printf("\nThe list is : \n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t", a[i]);
            }
            break;
        case 8:
            return 0;
        default:
            printf("Invalid choice!! ");
            break;
        }
    }
    return 0;
}