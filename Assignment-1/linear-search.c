#include<stdio.h>

//Performs linear search on an array
int linearSearch(int find, int *array, int arrayLen) {

  for(int i = 0; i < arrayLen; i++){
    if(array[i] == find){
      return i;
    }
  }

  return -1;
}

//Takes input for an array
void inputArray(int *array, int arrayLen) {

  int input;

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

  int ans = linearSearch(find, array, arrayLen);

  printf("The index of %d is: %d", find, ans);

  return 0;
}