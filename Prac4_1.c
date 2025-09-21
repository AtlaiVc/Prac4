#include<stdio.h>
#include<stdlib.h>

int main(){
	
	//Paso 1. Reservar memoria con malloc
	int num,i,num2,m; 
	int *arr1,*arr2,*aux;
	
	printf("De que tamano sera el arreglo dinamico de enteros?\n");
	scanf("%d",&num);
	while(num<=0){
	printf("\nValor Invalido, Ingresar nuevamente: ");
	scanf("%d",&num);
	}	
		arr1= (int*)malloc(num*sizeof(int)); 
		printf("\nMostraremos valores sin inicializar de arreglo\n[");
		for(i=0;i<num;i++){
			printf(" %d ,",arr1[i]);     //Otra manera de imprimir valida printf("%d", *(arr1+i));
		}
		printf("]\n\n");
	
	//Paso 2. Reservar memoria con calloc
	printf("Ahora usaremos funcion calloc para crear array\n");
	printf("De que tamano sera el arreglo dinamico de enteros?\n");
	scanf("%d",&num2);
	while(num2<=0){
	printf("\nValor Invalido, Ingresar nuevamente: ");
	scanf("%d",&num2);
	}	
		arr2= (int*)calloc(num2,sizeof(int)); 
		printf("\nMostraremos valores \n[");
		for(i=0;i<num2;i++){
			printf(" %d ,",*(arr2+i));     
		}
		printf("]\n");
	
	
	//Paso 3. Llenar el arreglo
	printf("Inicializacion de  Arreglo reservado con funcion Calloc\n");
	
	for(i=0;i<num2;i++){
		printf("arr2[%d]= ",i);
		scanf("%d",(arr2+i));
	}
	
		printf("\nMostraremos valores introducidos \n[");
		for(i=0;i<num2;i++){
			printf(" %d ,",*(arr2+i));     
		}
		printf("]\n");
	
	//Paso 4. Redimensionar con realloc
	printf("\nRedimencionaremos arr2 de funcion calloc\n");
	printf("Cual sera el nuevo tamaño?, ***si es de menor tamaño se perderan datos**\n");
	scanf("%d",&m);		//Si es de menor tamaño al original realloc ajusta y se pierden celdas y sus datos
	aux=(int*)realloc(arr2,m*sizeof(int));  //Tenemos que seguir haciendo cast (int*)
	arr2=aux;   //Tenemos que igualar direccion de memoria por que realloc puede actualizar direccion
	
	if(m>num2){
		for(i=num2;i<m;i++){
			printf("arr2[%d]= ",i);
			scanf("%d",(arr2+i));
		}
    }
    
    	printf("\nMostraremos valores del nuevo Arreglo \n[");
		for(i=0;i<m;i++){
			printf(" %d ,",*(arr2+i));     
		}
		printf("]\n");
	
		
	free(arr1);
	free(arr2);
	free(aux);
	
	
	
	return 0;
}
