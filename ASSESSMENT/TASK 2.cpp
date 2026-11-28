#include <stdio.h>

#define BLOCKS 32

char disk[BLOCKS];

int allocate(char file, int size)
{
    int start = -1;
    int count = 0;

    for (int i = 0; i < BLOCKS; i++)
    {
        if (disk[i] == '.')
        {
            if (count == 0)
                start = i;

            count++;

            if (count == size)
            {
                for (int j = start; j < start + size; j++)
                    disk[j] = file;

                return start;
            }
        }
        else
        {
            count = 0;
            start = -1;
        }
    }

    return -1;
}

void release(char file)
{
    for (int i = 0; i < BLOCKS; i++)
    {
        if (disk[i] == file)
            disk[i] = '.';
    }
}

int main()
{
    for (int i = 0; i < BLOCKS; i++)
        disk[i] = '.';

    allocate('A', 6);
    allocate('B', 8);
    allocate('C', 5);
    allocate('D', 7);

    release('B');
    release('D');

    printf("Disk blocks:\n");

    for (int i = 0; i < BLOCKS; i++)
        printf("%c", disk[i]);

    printf("\n");

    int result = allocate('E', 10);

    if (result == -1)
        printf("File E cannot be allocated contiguously\n");
    else
        printf("File E allocated at block %d\n", result);

    return 0;
}
