#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int lexicographic_sort(const char* a, const char* b) {
    return strcmp(a,b);
}

int lexicographic_sort_reverse(const char* a, const char* b) {
    return strcmp(b,a);
}
int count_distinct(const char*s){
    int seen[26]={0};
    int count =0;
    for(int i=0;s[i]!='\0';i++){
        if(!seen[s[i]-'a']){
            seen[s[i]-'a']=1;
            count++;
        }
    }
    return count;
}
int sort_by_number_of_distinct_characters(const char* a, const char* b) {
    int diff=count_distinct(a)-count_distinct(b);
    if(diff!=0){
        return diff;
    }
    return strcmp(a,b);
}

int sort_by_length(const char* a, const char* b) {
    int diff=strlen(a)-strlen(b);
    if(diff!=0){
        return diff;
    }
    return strcmp(a,b);
}

void string_sort(char** arr,const int len,int (*cmp_func)(const char* a, const char* b)){
   for(int i=0;i<len-1;i++){
    for(int j=0;j<len-i-1;j++){
        if(cmp_func(arr[j],arr[j+1])>0){
            char*temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
    }
   }
}

