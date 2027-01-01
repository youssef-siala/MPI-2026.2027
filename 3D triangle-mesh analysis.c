#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    float **points;
    int nb_points;
    int **facettes;
    int nb_facettes;
    }objet_3d;
//objet_3d is made of connected triangles
void lec_objet_3d(objet_3d *A){
    int i;
    printf("enter 3D objet A:\n");
    printf("give the number of points:\n");
    scanf("%d",&A->nb_points);
    A->points = (float**)malloc(A->nb_points * sizeof(float*));
    for (i=0; i<A->nb_points; i++){
        A->points[i] = (float*)malloc(3 * sizeof(float));
        printf("give %d th point's X coordinate:\n", i+1);
        scanf("%f",&A->points[i][0]);
        printf("give %d th point's Y coordinate:\n", i+1);
        scanf("%f",&A->points[i][1]);
        printf("give %d th point's Z coordinate:\n", i+1);
        scanf("%f",&A->points[i][2]);
    }
    printf("give the number of facettes:\n");
    scanf("%d",&A->nb_facettes);
    A->facettes = (int**)malloc(A->nb_facettes * sizeof(int*));
    for (i=0; i<A->nb_facettes; i++){
        A->facettes[i] = (int*)malloc(3 * sizeof(int));
        printf("give 1st point's index:\n");
        scanf("%d",&A->facettes[i][0]);
        printf("give 2nd point's index:\n");
        scanf("%d",&A->facettes[i][1]);
        printf("give 3rd point's index:\n");
        scanf("%d",&A->facettes[i][2]);       
    }
}
int nb_voisins(objet_3d A, int indice){
    int i, nb_voisins =0;
    for (i=0;i<A.nb_facettes;i++){
        if ((A.facettes[i][0]==indice)||(A.facettes[i][1]==indice)||(A.facettes[i][2]==indice)){
            nb_voisins += 2;
        }
    }
    printf("nombre of neighbours of point of index %d is %d\n",indice,nb_voisins);
    return nb_voisins;
}
int est_regulier(objet_3d A){
    int test=1, i=1;
    int x=nb_voisins(A,0);
    while ((test==1)&&(i<A.nb_points)){
        if (nb_voisins(A,i)==x){
            i++;
        }else{
            test=0;
        }
        }
    return test;
}
void exist_nb_voisins(objet_3d A, float x, float y, float z, int *exist, int *nb_voisins_result){
    *exist=0;
    *nb_voisins_result=0;
    int i=0;
    while ((i<A.nb_points)&&(*exist==0)){
        if ((A.points[i][0]==x)&&(A.points[i][1]==y)&&(A.points[i][2]==z)){
            *exist=1;
        }else{
            i++;
        }
    }
    if (*exist==1){
        printf("P is a point in the 3D object\n");
        printf("the index of P is %d ",i);
        *nb_voisins_result=nb_voisins(A,i);
        printf("nombre of neighbours of point P is %d\n",*nb_voisins_result);
    }else{
        printf("P is not in the 3D object");
    }
}
int main()
{
    objet_3d A;
    float x,y,z;
    int exist,nb_voisins;
    lec_objet_3d(&A);
    if (est_regulier(A)==1){
        printf("the objet A is regular");
    }else{
        printf("the objet A is not regular");
    }
    printf("give coordinates of wanted point P:\n");
    printf("give th point's X coordinate:\n");
    scanf("%f",&x);
    printf("give th point's Y coordinate:\n");
    scanf("%f",&y);
    printf("give th point's Z coordinate:\n");
    scanf("%f",&z);
    exist_nb_voisins(A,x,y,z,&exist,&nb_voisins);
    return 0;
}
