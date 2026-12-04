
#include <stdio.h>

int main()
{
    char food[30];
    int days;

    printf("Enter food name: ");
    scanf("%29s", food);

    printf("Enter remaining days until expiry: ");
    scanf("%d", &days);

    printf("\nFood Name: %s\n", food);

    if (days < 0)
    {
        printf("Status: Expired!\n");
    }
    else if (days <= 3)
    {
        printf("Status: Expiring soon!\n");
    }
    else
    {
        printf("Status: Safe!\n");
    }

    return 0;
}
