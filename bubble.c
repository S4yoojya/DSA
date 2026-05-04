#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Step 1: The sort function — nothing changes here
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    srand(time(NULL));  // so rand() gives different numbers each run

    printf("Array Size   | Time (sec)\n");
    printf("-------------|----------\n");

    // Step 2: Run the experiment for each size
    for (int n = 10000; n <= 100000; n += 10000) {

        // Step 3: Create array and fill with random numbers
        int arr[100000];              // simple array — no malloc needed
        for (int i = 0; i < n; i++) {
            arr[i] = rand() % 100000;
        }

        // Step 4: Start stopwatch, sort, stop stopwatch
        clock_t start = clock(); 
        bubbleSort(arr, n);
        clock_t end = clock();

        // Step 5: Calculate and print the time
        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%-12d | %.4f\n", n, time_taken);
        
        printf("%d\n", arr[10]);
    }

    return 0;
}