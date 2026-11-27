#include "header.h"

void LOAD(ST **ptr) { FILE *fp; ST *new, *last;

fp = fopen("student.txt", "r");

if (fp == NULL)
{
    printf("No Previous Records Found...\n");
    return;
}

while (1)
{
    new = (ST *)malloc(sizeof(ST));

    if (new == NULL)
    {
        printf("Memory Allocation Failed...\n");
        fclose(fp);
        return;
    }

    if (fscanf(fp, "%d", &new->roll) != 1)
    {
        free(new);
        break;
    }

    if (fscanf(fp, "%49s", new->name) != 1)
    {
        free(new);
        break;
    }

    if (fscanf(fp, "%f", &new->percentage) != 1)
    {
        free(new);
        break;
    }

    new->next = NULL;

    // Update next_roll
    if (new->roll >= next_roll)
        next_roll = new->roll + 1;

    if (*ptr == NULL)
    {
        *ptr = new;
    }
    else
    {
        last = *ptr;

        while (last->next != NULL)
            last = last->next;

        last->next = new;
    }
}

fclose(fp);

printf("Previous Records Loaded Successfully...\n");


}
