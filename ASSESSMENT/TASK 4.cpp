#include <stdio.h>
#include <stdlib.h>

#define N 8

int main()
{
    int request[N] = {
        98, 183, 37, 122,
        14, 124, 65, 67
    };

    int completed[N] = {0};
    int head = 53;
    int total = 0;

    printf("Initial head position: %d\n", head);
    printf("SSTF order: ");

    for (int i = 0; i < N; i++)
    {
        int minimum = 999;
        int index = -1;

        for (int j = 0; j < N; j++)
        {
            if (completed[j] == 0)
            {
                int distance = abs(request[j] - head);

                if (distance < minimum)
                {
                    minimum = distance;
                    index = j;
                }
            }
        }

        completed[index] = 1;

        printf("%d ", request[index]);

        total += abs(request[index] - head);

        head = request[index];
    }

    printf("\nTotal head movement: %d cylinders\n", total);

    return 0;
}
