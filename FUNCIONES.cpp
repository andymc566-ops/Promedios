#include <iostream>
using namespace std;


int main(int argc, char const *argv[])
{
    int cantidad_numeros,i,opcion;
    float numeros,sumatotal,promedio;

    cout << "indicame la cantidad de numeros que requieres sumar:";
    cin >> cantidad_numeros;
    sumatotal=0;
    for (i = 0; i < cantidad_numeros; i++)
    {
        do
        {
            cout <<"Indicame la nota"<<i+1<<" a sumar";
            cin>>numeros;
        } while (numeros<0 || numeros>10);
        
        sumatotal=sumatotal+numeros;

        
        
        //std :: cout<<"indicame el";
       // std :: cin >> numeros;
        //sumatotal=sumatotal+numeros;

    }
        
    promedio=sumatotal/cantidad_numeros;
    cout <<"La suma total de las notas es: "<<sumatotal<<endl;
        
    cout<<"el promedio total de las notas es: "<<promedio<<endl;


    if (promedio>7)
    {
        cout<<"semestre aprobado";  

    }
    else if (promedio>4)
    {
        cout<<"Esta en suspenso";
    }
    else
    {
        cout<<"Esta reprobado";
    }
    
    
    do
    {
        cout<<"\nQue opcion quieres elegir";
        cin>>opcion;
        switch (opcion)
        {
        case 1:
            cout<<"Es la primera opcion";
            break;
        case 2:
            cout<<"Esta es la segunda opcion";
            break;
        case 3:
            cout<<"Esta es la tercera opcion";
            break;
        default:
            cout<<"No existe esa opción";
            break;
        }
    } while (opcion>0);
    

}




// Las acciones de control y comparación 
//  && --> Representan la condición Y o AND
// || representa la condición O o OR
// cuando yo quiera hacer una comparación ==
// Cuando yo quiero hacer una negación debo escribir != significa distinto 
// y si quiero negar algo !
