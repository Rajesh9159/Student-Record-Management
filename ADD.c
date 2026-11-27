#include "header.h"

int next_roll = 1;

void ADD_DETAILS(ST **ptr)
{
    ST *new = (ST *)malloc(sizeof(ST));
    ST *temp;

    if (new == NULL)
    {
        printf("Memory Allocation Failed...\n");
        return;
    }

    new->roll = next_roll++;

    printf("Enter the name: ");
    scanf(" %[^\n]", new->name);

    printf("Enter the percentage: ");
    scanf("%f", &new->percentage);

    new->next = NULL;

    if (*ptr == NULL)
    {
        *ptr = new;
    }
    else
    {
        temp = *ptr;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = new;
    }

    printf("\nDetails Added Successfully...\n");
    printf("Roll Number: %d\n", new->roll);
}
