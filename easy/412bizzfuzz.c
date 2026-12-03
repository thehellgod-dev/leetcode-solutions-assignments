//412. Fizz Buzz

char** fizzBuzz(int n, int* returnSize) {
    char** ans = (char**)malloc(n * sizeof(char*));
    *returnSize = n;

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            ans[i - 1] = "FizzBuzz";
        } else if (i % 3 == 0) {
            ans[i - 1] = "Fizz";
        } else if (i % 5 == 0) {
            ans[i - 1] = "Buzz";
        } else {
            char* numStr = (char*)malloc(12 * sizeof(char));
            snprintf(numStr, 12, "%d", i);
            ans[i - 1] = numStr;
        }
    }

    return ans;
    
}