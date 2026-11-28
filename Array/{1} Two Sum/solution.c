// It is assumed that the libraries stdlib.h and stdio.h are both imported, and that dynamic memory (malloc) 
// is freed after the function is called

int* twoSum(int* nums, int numsSize, int target, int returnSize) {
    
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                int *output = malloc(sizeof(int) * 2);
                output[0] = i; 
                output[1] = j;
                return output;
            }
        }
    }
    return malloc(sizeof(int) * 0);
}
