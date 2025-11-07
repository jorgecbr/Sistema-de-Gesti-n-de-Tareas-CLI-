#include <bits/stdc++.h>

using namespace std;

///Definir esttructura de la tarea
struct Task{
    string description;
    bool isCompleted;

};

///funcion para definir una nueva tarea
void addTask(vector <Task>& tasks){
    Task newTask;

    cout << "Introduzca la descripcion de la nueva tarea: ";
    getline(cin , newTask.description);

    ///Si la tarea esta acabada de hacer isCompleted -> false
    newTask.isCompleted = false;

    tasks.push_back(newTask);

    cout << "Tarea creada correctamente (:\n";
}

///funcion para listar todas las tareas
void listTasks(const vector <Task>& tasks ){
    cout << "\n[Lista de tareas]\n";

    if(tasks.empty()){
        cout << "La lista de tareas esta vacia\n";
        return;
    }

    for(size_t i = 0; i < tasks.size(); i++){
        cout << i+1 <<". ";

        if(tasks[i].isCompleted)
            cout << "Completada\n";

        else{
            cout << tasks[i].description << "\n";
        }

        cout << "-----------------------------\n";

    }
}

///funcion para completar tarea
void completeTask(vector <Task>& tasks){
    size_t num;
    cout << "Introduzca el numero de la tarea a marcar como completada: \n";
    cin >> num;

    if(num < 1 && num > tasks.size())
        cout << "Numero de tarea invalido. Vuelva a intentar\n";

    else{
        if( tasks[num].isCompleted)
            cout << "Ya la tarea estaba completada\n";
        else{
            tasks[num].isCompleted = true;
            cout << "Tarea completada con exito\n";
        }
    }
}

int main()
{
    vector <Task> tasks;
    int option;

    while(true){
        cout<<"\n";
        cout << "**-Menu de Gestor de tareas-**\n";
        cout << "1. Aniadir tarea\n";
        cout << "2. Listar\n";
        cout << "3. Marcar como completada\n";
        cout << "4. Salir\n";
        cout << "Selecciona una opcion:\n";
        cin >> option;

        ///limpia buffer de entrada para evitar problemas con getline
        cin.ignore(numeric_limits <streamsize> ::max(), '\n' );

        switch(option){
        case 1:
            addTask(tasks);
            break;

        case 2:
            listTasks(tasks);
            break;

        case 3:
            completeTask(tasks);
            break;
        case 4:
            cout << "Nos vemos pronto ;)\n";
            return 0;

        default:
            cout << "Opcion no valida. Intente de nuevo\n";
            break;

        }
    }


    cout << "Hello world!" << endl;
    return 0;
}
