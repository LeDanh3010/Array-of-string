#include <stdio.h>
#include <math.h>
int arrFunction(int x,float *ptr){
 ptr[0]=pow(x,2);
 ptr[1]=pow(x,3);
 ptr[2]=pow(x,4);

}
int main(){
    //Count odd number and even number
    // int arr[6]={2,6,12,56,89,95};
    // int *ptr = arr;
    // int size = sizeof(arr)/sizeof(arr[0]);
    // int count_odd = 0;
    // int count_even = 0;
    
    // for (int i=0;i<size;i++){
    //     if(*ptr % 2 == 0){
    //         count_even++;
    //     }else{
    //         count_odd++;
    //     }
    //     ptr++;    
    // }
    // printf("the number of even: %d\n",count_even);
    // printf("the number of odd: %d\n",count_odd);

    // int arr[][2] = { { 1, 2 }, { 3, 4 }, { 5, 6 } };
    // int *ptr = &arr;
    // printf("%p",ptr);
    // int arr[][5] = { 1, 2, 3, 4, 5 ,6 };
    // int (*ptr)[3]=arr;
    // int *ptr[5]=&arr;
    // for(int i= 0;i<5;i++){
    //     printf("Address of each element:%u\n",(*ptr)[i]);
    // }
    // printf("before increase %d\n",(*ptr)[2]);
    // ++ptr;
    // printf("before increase %d\n",(*ptr)[2]);

    // Find the size of array arr
    // int n = *(&arr + 1) - arr;
    // int *ptr1 =  arr;
    // int *ptr2 =  arr + 1;
    // printf("%u\n",*(&arr));
    // printf("%u",*(&arr + 1));
    // printf("%u\n",ptr1);
    // printf("%u\n",ptr2);
    // printf("%u\n",&arr);
    // printf("%u",&arr + 1);

    // char greeting[20];
    // int i;
    // printf ("Starting typing...");
    // for(i = 0;i < 5;i++){
    //     scanf(" %c",&greeting[i]);
    // }
    // greeting[i]='\0';
    
    // printf(" print %s\n",greeting);
   
    // char name[20];
    // printf("Enter your string:\n");
    // // fgets(name,sizeof(name),stdin);
    // scanf("%[^\n]s",name);
    // fputs(name,stdout);

    // char langs[6][15]={
    //     "react js","java","rust","python","node js","php"
    // };

    // for (int i=0; i<6 ;i++){
    //     printf("your string: %s\n",langs[i]);
    // }

    char *langs[6] = {
        "javascript","react js","java","php","rust","django"
    };
    
    printf("size of langs array: %d\n",sizeof(&langs[0]));
    for (int i = 0;i<6;i++){
        printf("value each element: %u\n",langs[i]);
        printf("string each element: %s\n",langs[i]);
        printf("address each element: %u\n",&langs[i]);
        printf(" value %s\n",*(langs + i));
    }
 
    
    
    return 0;

}