#include<stdio.h>

//Performs binary search on an array
int binarySearch(int find, int *array, int arrayLen) {

  int lowerbound = 0;
  int upperbound = arrayLen - 1;

  while(upperbound - lowerbound > 1){

    int mid = (upperbound + lowerbound) / 2;

    if(find > array[mid]){
      lowerbound = mid + 1;
    }
    else {
      upperbound = mid;
    }
  }

  if(array[upperbound] == find) return upperbound;
  else if(array[lowerbound] == find) return lowerbound;

  return -1;
}

//Takes input for an array
void inputArray(int *array, int arrayLen) {

  int input;

  printf("NOTE: Please enter elements in sorted manner.\n");

  for(int i = 0; i < arrayLen; i++){
    printf("Enter array[%d]: ", i);
    scanf("%d", &input);

    array[i] = input;
  }

}

//Prints the elements in the array
void printArray(int *array, int arrayLen){

  printf("The array is: ");

  for(int i = 0; i < arrayLen; i++){
    printf("%d ", array[i]);
  }
  printf("\n");
}

int main() {

  int arrayLen, find;

  printf("Enter the lenght of array: ");
  scanf("%d", &arrayLen);

  int array[arrayLen];

  inputArray(array, arrayLen);
  printArray(array, arrayLen);
  printf("\n");

  printf("Enter the number to search: ");
  scanf("%d", &find);

  int ans = binarySearch(find, array, arrayLen);

  printf("The index of %d is: %d", find, ans);

  return 0;
}