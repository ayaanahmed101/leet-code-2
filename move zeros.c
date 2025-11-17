#include <stdio.h>
void moveZeroes(int* nums, int numsSize) {
    int j=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i] != 0){
            nums[j]=nums[i];
            j++;
        }
    }
    for(int i=j;i<numsSize;i++){
        nums[i]=0;
    }
    
}
int main() {
    int numsSize;
    printf("The number of elements: ");
    scanf("%d",&numsSize);
    int nums[numsSize];
    for(int i=0;i<numsSize;i++){
        printf("Enter element %d: ",i+1);
        scanf("%d",&nums[i]);
    }
    moveZeroes(nums,numsSize);
    printf("After Removing zeros: \n");
    for(int i=0;i<numsSize;i++){
        printf("%d ",nums[i]);
    }
    return 0;
}
