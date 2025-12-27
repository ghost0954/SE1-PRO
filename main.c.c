#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int numbers[n];
    for(int i = 0; i < n; i++) {
        printf("Enter number %d: ", i+1);
        scanf("%d", &numbers[i]);
    }

    int max = numbers[0];
    int min = numbers[0];
    int sum = 0;

    for(int i = 0; i < n; i++) {
        if(numbers[i] > max) max = numbers[i];
        if(numbers[i] < min) min = numbers[i];
        sum += numbers[i];
    }

    float average = (float)sum / n;

    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);
    printf("Average: %.2f\n", average);

    return 0;
}
