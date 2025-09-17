#include <iostream>
using namespace std;

//A) C
/*
void soma1V(int *V){
    (*V)++;
}

int main(){
    int V[5] = {1,2,3,4,5};
    int *ptr = V;
    soma1V(&V[0]);
    int i = 0;
    
    while(i<5){
        cout << *ptr << " ";
        ptr++;
        i++;
    }
}
*/

//B) y=4

//C)

//V V V

/*
int main() {  
    int i, *pa;  
    int a[] = {7, 9, 1, 10, 15};  
    pa = a + 1;  
    
    cout << *pa << endl;
    cout << a << endl;
    
    for (i = 0; i < 5; i++) {  
        printf("\npa = %d", *(pa+i));  
    }  
    return 0;  
} 
*/

//D)
/*
int main() {      
    int x, *p;  
    x = 10;  
    p = &x;  
    
    cout << *p;
    
    return 0;  
}
*/

//E) 9

//F)1000 1001 1005 1000

//G) 1.
/*
void maiorMenor(int V[], int *Ma, int *Me){
    *Ma = V[0];
    *Me = V[0];
    for(int i=1; i<5; i++){
            if(V[i] > *Ma){
                *Ma = V[i];
            }
            if(V[i] < *Me){
                *Me = V[i];
            }
    }
}

int main(){
    int V[5] = {1,2,3,4,5};
    int maior=0, menor=0;
    
    maiorMenor(&V[0],&maior,&menor);
    cout << maior << " " << menor;
}
*/
//G) 2
/*
void juntaVetor(int V1[], int V2[]){
    int x = (sizeof(V1) / sizeof(V1[0])) + (sizeof(V2) / sizeof(V2[0]));
    int V[x];
    int o = 0;
    for(int i=0; i<(sizeof(V1) / sizeof(V1[0])); i++){
        V[i] = V1[i];
    }
    for(int i=(sizeof(V1) / sizeof(V1[0])); i<(sizeof(V1) / sizeof(V1[0])) + (sizeof(V2) / sizeof(V2[0])); i++){
        V[i] = V2[o];
        o++;
    }
    for(int i=0; i<(sizeof(V1) / sizeof(V1[0])) + (sizeof(V2) / sizeof(V2[0]); i++){
        cout << V[i];
    }
}

int main(){
    int V1[5]={1,2,3,4,5};
    int V2[5]={6,7,8,9,10};
    
    juntarVetor(&V1[0],&V2[0]);
}
*/