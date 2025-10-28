#include <stdio.h>
#include <stdlib.h>

#define NUM_SENSORS 4

float calculateAverage(float *temps)
{
    float sum = 0;
    for (int i = 0; i < NUM_SENSORS; i++)
        sum += temps[i];
    return sum / NUM_SENSORS;
}

int main()
{
    float *temps;
    temps = malloc(NUM_SENSORS * sizeof(float));

    printf("Enter temperatures from 4 cabin sensors:\n");
    for (int i = 0; i < NUM_SENSORS; i++)
        scanf("%f", &temps[i]);

    float avg = calculateAverage(temps);
    printf("\nAverage Cabin Temperature: %.2f°C\n", avg);

    if (avg > 25)
        printf("Cooling System: ON\n");
    else
        printf("Cooling System: OFF\n");

    free(temps);
    return 0;
}