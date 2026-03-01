#include <iostream>
#include <utility>

using namespace std;

void quicksort(int arr[] , int length);
void quicksort_recursion(int arr[] , int low , int high);
int  partition(int arr[],int low , int high);

int main() {
    int array[] = {12, 5 ,73,3,6,2,4,44,8,15,3,9,12,45,6,9};
    int length = 16;

    quicksort(array,length);

    for(int i = 0 ; i<length;i++){
        cout<<array[i]<<" ";
    }
    cout<<endl;

    return 0;
}

void quicksort(int arr[],int length ){
    quicksort_recursion(arr,0,length-1);
}

void quicksort_recursion(int arr[],int low,int high){
    if(low<high){
        int pivot_index = partition(arr,low,high);
        quicksort_recursion(arr,low,pivot_index-1);
        quicksort_recursion(arr,pivot_index+1,high);
    }
}

int  partition(int arr[],int low,int high){
    int pivot_value= arr[high];
    int i = low;
    for(int j = low ; j<high;j++){
        if(arr[j]<= pivot_value){
            swap(arr[i],arr[j]);
            i++;
        }   
    }
    swap(arr[i],arr[high]);
    return i;
}
