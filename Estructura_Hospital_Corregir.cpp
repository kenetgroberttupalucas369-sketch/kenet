#include<iostream>
#include<conio.h>
#include<stdlib.h>
#include<string.h>
using namespace std;
//Estructura para un hospital
//Estructura de fecha de nacimiento
struct fecha{
	int dia;// 15
	int mes;//02
	int anio;//2000
};
//estructura de fecha de ingreso
struct fecha_ingreso{
	int dia_ingreso;
	int mes_ingreso;
	int anio_ingreso;
};
//estructura de fecha en la que fue dado de alta el paciente 
struct fecha_de_alta{
	int dia_a;//15
	int mes_a;//02
	int anio_a;//2012
};
//estructura de diagnostico al terminar la estadia en el hospital
struct dado_de_alta{
	char diagnostico[100];//Gastroenteritis aguda con sintomas de deshidratacion leve ya estabilizada.
	fecha_de_alta fa;//anidada a la fecha_de_alta
	char condicion[20];//recuperado, estable,mejorado,en observación
};
//estructura para el control de habitaciones 
struct habitacion{
	char area[10];//UCI,Pediatria
	char numero_habitacion[4];//102,103
	char estado_del_paciente[20];//Estable,Crítico
};
//Estructura para generar la receta para el pacinete 
struct receta{
	char nombre_del_medicamento[20];//Paracetamol
	char dosis[40];//cada 8 horas por 5 dias
};
//Estructura para el cobro por la atencion de acuerdo al seguro
struct seguro{
	char tipo_de_seguro[10];//EsSalud,particular,SIS
	float costoatencion;//S/.130.5,S/.00.00
};
//Estructura para el triaje 
struct triaje{
	float peso;//72.5 kg
	float talla;//1.70 m
	float temperatura_corporal;//37.5
	char presion_arterial[7];//120/80
	int frecuencia_cardiaca;//80
	int saturacion_oxigeno;//98
	fecha_ingreso fi;
};
//Estructura farmaceutica
struct fecha_vence{
	int dia_v;
	int mes_v;
	int anio_v;
};
struct Farmacia{
	char codMedicamento[6];
	char name_me[20];
	int cantidad;
	fecha_vence fv;
};
//Estructura principal que anida a todas las demas 
struct paciente{
	char cod[8];//P0001
	char apellidos_nombres[40];//Perez Gomez
	char DNI[9];//67349178
	int prioridad;//1(Grave) 2(Moderado)
	char tipo_sangre[4];//A-, O+
	char alergias[20];//Ninguna, Penicilina
	int edad;//26
	fecha fc;
	dado_de_alta alta;
	habitacion hab;
	receta resp;
	seguro se;
	triaje tri;
};
int main(){
    paciente A[100],aux,Alta[100];
    Farmacia far[100];
    int dia_ac,mes_ac,anio_ac,option,c,bus,pos_bus,retirar,can_lle,suma=0,convercion,convercion1,diferencia;
	char resp,repre;
	bool alerta;
	bool alerta1;
	char bus_name[20],bus_cod[6];
	int i,j,o,op,pri,min,c_p1=0,c_p2=0,c_p3=0,c_p4=0,c_p5=0,replace,elim;
	int ninos=0,jov=0,ado=0,adul=0,adul_m=0,rango,t_e;
	int nor=0,leve=0,moderado=0,alta=0,rango_mes,op_mes,dino;
	int N=0,o_mes,op_inter;
	int c_enero=0,c_febre=0,c_mar=0,c_abril=0,c_mayo=0,c_junio=0,c_julio=0,c_agosto=0,c_se=0,c_oc=0,c_nov=0,c_dis=0;
	int cem=0,caj=0,cjs=0,cod=0;
	int c_e_f=0,c_m_a=0,c_m_j=0,c_j_a=0,c_s_o=0,c_n_d=0,minimo_valor=0,refor=0,nuevo=0,p_alterna,t,p;
	char codex[8];
	int c_ea=0,c_ma=0,c_sd=0, c_ej=0,c_jd=0,a_ac=0;
	char respuesta,reseteo,r,r_e,r_es,res,answer,answer1,respu,re_pu,rew,seguir,seguit;
    bool ban_1=false;
    bool ban=false;
    bool flecha = false;
    bool acierto=false;
    int ingresos =0;
	cout<<"Ingrese la fecha actual\n";
    cout<<"Año: ";cin>>anio_ac;
    if((anio_ac % 4 == 0 && anio_ac % 100 != 0) || (anio_ac % 400 == 0)){
    acierto = true;
    }
	cout<<"Mes: ";cin>>mes_ac;
        switch(mes_ac){
        case 1:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Enero tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 2:
            if(acierto){
                cout<<"Dia: ";cin>>dia_ac;
                while((dia_ac<1)||(dia_ac>29)){
                cout<<"Febrero tiene 29 dias debido a que estamos en un año bisiesto\n";cout<<"Dia: ";cin>>dia_ac;
                }
            }else{
                cout<<"Dia: ";cin>>dia_ac;
                while((dia_ac<1)||(dia_ac>28)){
                cout<<"Febrero tiene 28 dias\n";cout<<"Dia: ";cin>>dia_ac;
                }  
            }
            break;
        case 3:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Marzo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 4:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>30)){
                cout<<"Abril tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 5:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Mayo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 6:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>30)){
                cout<<"Junio tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 7:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Julio tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 8:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Agosto tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 9:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>30)){
                cout<<"Setiembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 10:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Octubre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 11:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>30)){
                cout<<"Noviembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
        case 12:
            cout<<"Dia: ";cin>>dia_ac;while((dia_ac<1)||(dia_ac>31)){
                cout<<"Diciembre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>dia_ac;
            }
            break;
    }
    do{
        system("cls"); 
        cout << "\n\n";
        cout << "\t=====================================================\n";
        cout << "\t|                                                   |\n";
        cout << "\t|       SISTEMA DE GESTION HOSPITALARIA Y CLINICA   |\n";
        cout << "\t|                   'SAN JOSE'                      |\n";
        cout << "\t|                                                   |\n";
        cout << "\t=====================================================\n";
        cout << "\t|   * 1)Ingreso de datos del paciente                 |\n";
        cout << "\t|   * 2)Mostrar datos principales del paciente        |\n";
        cout << "\t|   * 3)Mostrar datos del triaje de cada paciente     |\n";
        cout << "\t|   * 4)Mostrar seguro y habitacion designada         |\n";
        cout << "\t|   * 5)Inspeccionar pacientes                        |\n";
        cout << "\t|   * 6)Redistribucion farmaceutica                   |\n";
        cout << "\t|   * ELIJA UNA OPCION                                |\n";
        cout << "\t=====================================================\n";
        cin>>o;
        switch(o){
            case 1:
                system("cls");
                flecha=false;
                cout<<"Ingrese la cantidad de pacientes\n";cin>>N;
                for(i=0;i<N;i++){
                    cout<<"\tDATOS DEL PACIENTE"<<i+1<<"\n";
                    cout<<"Codigo: ";cin>>A[i].cod;cin.ignore();
                    cout<<"Apellidos y nombres: ";cin.getline(A[i].apellidos_nombres,40,'\n');
                    cout<<"DNI: ";cin>>A[i].DNI;
                    cout<<"Edad: ";cin>>A[i].edad;
                    cout<<"Fecha de nacimiento\n";
                    cout<<"Año: ";cin>>A[i].fc.anio;
                    while(A[i].fc.anio>a_ac){
                        cout<<"Error: El año de nacimiento no puede ser mayor al año actual.\n";
                        cout<<"Año: ";cin>>A[i].fc.anio;
                    }
                    if((A[i].fc.anio % 4 == 0 && A[i].fc.anio % 100 != 0) || (A[i].fc.anio % 400 == 0)){
                        flecha = true;
                }
                }
                cout<<"Mes: ";cin>>A[i].fc.mes;
                while(A[i].fc.mes < 1 || A[i].fc.mes > 12){
                cout << "Dijite un mes existente\n";
                cout << "Mes: "; 
                cin >> A[i].fc.mes;
                }
                switch(A[i].fc.mes){
                    case 1:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Enero tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 2:
                        if(flecha){
                            cout<<"Dia: ";cin>>A[i].fc.dia;
                            while((A[i].fc.dia<1)||(A[i].fc.dia>29)){
                            cout<<"Febrero es tiene 29 dias debidoa que estamos en un año bisiesto\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                            }
                        }else{
                            cout<<"Dia: ";cin>>A[i].fc.dia;
                            while((A[i].fc.dia<1)||(A[i].fc.dia>28)){
                            cout<<"Febrero tiene 28 dias\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                            }  
                        }
                        break;
                    case 3:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Marzo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 4:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>30)){
                            cout<<"Abril tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 5:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Mayo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 6:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>30)){
                            cout<<"Junio tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 7:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Julio tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 8:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Agosto tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 9:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>30)){
                            cout<<"Setiembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 10:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Octubre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 11:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>30)){
                            cout<<"Noviembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    case 12:
                        cout<<"Dia: ";cin>>A[i].fc.dia;while((A[i].fc.dia<1)||(A[i].fc.dia>31)){
                            cout<<"Diciembre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].fc.dia;
                        }
                        break;
                    }
                cout<<"Prioridad 1(Resucitacion)-2(Emergencia)-3(Urgencia>)-4(Urgencia<)-5(No urgencia): ";cin>>A[i].prioridad;
    			while(A[i].prioridad<1||A[i].prioridad>5){
				cout<<"Ingrese una prioridad existente 1(Resucitacion)-2(Emergencia)-3(Urgencia>)-4(Urgencia<)-5(No urgencia)\n";cout<<"Prioridad: ";cin>>A[i].prioridad;
				}
    			cout<<"Tipo de sangre: ";cin>>A[i].tipo_sangre;cin.ignore();
    			while(strcmp(A[i].tipo_sangre,"A-")!=0&&strcmp(A[i].tipo_sangre,"B-")!=0&&strcmp(A[i].tipo_sangre,"B+")!=0&&strcmp(A[i].tipo_sangre,"AB-")!=0&&strcmp(A[i].tipo_sangre,"AB+")!=0&&strcmp(A[i].tipo_sangre,"O-")!=0&&strcmp(A[i].tipo_sangre,"O+")!=0&&strcmp(A[i].tipo_sangre,"Rh-")!=0&&strcmp(A[i].tipo_sangre,"Rh+")!=0){
    				cout<<"Digite un tipo de sangre existente( A-;B+;B-;AB-;AB+;O+;O-;Rh+;Rh-)\n";cout<<"Tipo de sangre: ";cin>>A[i].tipo_sangre;
    			}
    			cout<<"Alergias: ";cin.getline(A[i].alergias,20);
    			system("cls");
    			cout<<"\tArea de triaje\n";
    			cout<<"Peso: ";cin>>A[i].tri.peso;
    			cout<<"Talla: ";cin>>A[i].tri.talla;
    			cout<<"Temperatura corporal: ";cin>>A[i].tri.temperatura_corporal;
    			cout<<"Presion arterial: ";cin>>A[i].tri.presion_arterial;
    			cout<<"Frecuencia cardiaca: ";cin>>A[i].tri.frecuencia_cardiaca;
    			cout<<"Saturacion de oxigeno: ";cin>>A[i].tri.saturacion_oxigeno;
    			cout<<"Fecha de ingreso \n";
    			cout<<"Año: ";cin>>A[i].tri.fi.anio_ingreso;
                ban=false;
                if((A[i].tri.fi.anio_ingreso%4==0 &&A[i].tri.fi.anio_ingreso%100!=0)||(A[i].tri.fi.anio_ingreso%400==0)){
    				ban=true;
    			}
                cout<<"Mes: ";cin>>A[i].tri.fi.mes_ingreso;
    			while(A[i].tri.fi.mes_ingreso<1||A[i].tri.fi.mes_ingreso>12){
    				cout<<"Dijite un mes existente\n";
    				cout<<"Mes: ";cin>>A[i].tri.fi.mes_ingreso;
    			}
                switch(A[i].tri.fi.mes_ingreso){
    				case 1:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Enero tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 2:
    					if(ban){
    						cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>29)){
    						cout<<"Febrero es tiene 29 dias debidoa que estamos en un año bisiesto\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}

    					}else{
    						cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>28)){
    						cout<<"Febrero tiene 28 dias\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					}
    					break;
    				case 3:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Marzo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 4:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>30)){
    						cout<<"Abril tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 5:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Mayo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 6:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>30)){
    						cout<<"Junio tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 7:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Julio tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 8:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Agosto tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 9:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>30)){
    						cout<<"Setiembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 10:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Octubre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 11:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>30)){
    						cout<<"Noviembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    				case 12:
    					cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;while((A[i].tri.fi.dia_ingreso<1)||(A[i].tri.fi.dia_ingreso>31)){
    						cout<<"Diciembre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[i].tri.fi.dia_ingreso;
    					}
    					break;
    			}
                system("cls");
    			cout<<"\tSeguro\n";
    			cout<<"Tipo de seguro: ";cin>>A[i].se.tipo_de_seguro;
    			while(strcmp(A[i].se.tipo_de_seguro,"SIS")!=0&&strcmp(A[i].se.tipo_de_seguro,"EsSalud")!=0&&strcmp(A[i].se.tipo_de_seguro,"Particular")!=0){
    				cout<<"Ingrese un seguro existente (SIS; EsSalud; Particular)"<<endl;
    				cout<<"Tipo de seguro: ";cin>>A[i].se.tipo_de_seguro;
    			}
    			if(strcmp(A[i].se.tipo_de_seguro,"SIS")==0||strcmp(A[i].se.tipo_de_seguro,"EsSalud")==0){
    				A[i].se.costoatencion=0.00;
    			}else{
    				cout<<"Costo de la atencion: ";cin>>A[i].se.costoatencion;
                    ingresos+=A[i].se.costoatencion;
    			}
    			system("cls");
    			cout<<"\tHabitacion designada\n";
    			cout<<"Area: ";cin>>A[i].hab.area;
    			cout<<"Numero de habitacion: ";cin>>A[i].hab.numero_habitacion;cin.ignore();
    			cout<<"Estado del paciente: ";cin>>A[i].hab.estado_del_paciente;
			    system("cls");
                break;
            case 2:
                system("cls");
                cout<<"Mostrando datos de los pacientes(espere unos segundos).........\n";
                system("timeout \t 3 > nul");
                for(i=0;i<N;i++){
                    cout<<"Paciente "<<i+1<<endl;
                    cout<<"Codigo: "<<A[i].cod<<endl;
                    cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                    cout<<"DNI: "<<A[i].DNI<<endl;
                    cout<<"Edad: "<<A[i].edad<<endl;
                    cout<<"Fecha de nacimiento\n";
                    if(A[i].fc.dia<10)cout<<"0";
                    cout<<A[i].fc.dia<<"/";
                    if(A[i].fc.mes<10)cout<<"0";
                    cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                    cout<<"Prioridad: "<<A[i].prioridad<<endl;
                    cout<<"Alergias: "<<A[i].alergias<<endl;
                }
    		    break;
            case 3:
                system("cls");
                cout<<"Mostrando datos del triaje de cada paciente(espere unos segundos).........\n";
                system("timeout \t 3 > nul");
                for(i=0;i<N;i++){
                    cout<<"Paciente "<<i+1<<": "<<A[i].apellidos_nombres<<endl;
                    cout<<"Peso: "<<A[i].tri.peso<<endl;
                    cout<<"Talla: "<<A[i].tri.talla<<endl;
                    cout<<"Temperatura corporal: "<<A[i].tri.temperatura_corporal<<endl;
                    cout<<"Presion arterial: "<<A[i].tri.presion_arterial<<endl;
                    cout<<"Frecuencia cardiaca: "<<A[i].tri.frecuencia_cardiaca<<endl;
                    cout<<"Saturacion de oxigeno: "<<A[i].tri.saturacion_oxigeno<<endl;
                }
    		    break;
            case 4:
                system("cls");
                cout<<"Mostrando seguro y habitacion designada(espere unos segundos).........\n";
                system("timeout \t 3 > nul");
                for(i=0;i<N;i++){
                    cout<<"Paciente "<<i+1<<": "<<A[i].apellidos_nombres<<endl;
                    cout<<"Tipo de seguro: "<<A[i].se.tipo_de_seguro<<endl;
                    cout<<"Area: "<<A[i].hab.area<<endl;
                    cout<<"Numero de habitacion: "<<A[i].hab.numero_habitacion<<endl;
                    cout<<"Estado del paciente: "<<A[i].hab.estado_del_paciente<<endl;
                }
                break;
            case 5:
                system("cls");
                do{
                cout << "\t=====================================================\n";
                cout << "\t|                                                   |\n";
                cout << "\t| BIENVENIDO AL SISTEMA DE INSPECCION DE PACIENTES  |\n";
                cout << "\t|                   'SAN JOSE'                      |\n";
                cout << "\t|                                                   |\n";
                cout << "\t=====================================================\n";
                cout << "\t|   * 1)Ordenar por prioridad                         |\n";
                cout << "\t|   * 2)Mostrar pacientes por temperatura             |\n";
                cout << "\t|   * 3)Ordenar por apellido                          |\n";
                cout << "\t|   * 4)Dar de alta a un paciente                     |\n";
                cout << "\t|   * 5)Mostrar pacientes por rango de edades         |\n";
                cout << "\t|   * 6)Ver pacientes dados de alta                   |\n";
                cout << "\t|   * 7)Pacientes registrados entre rango de meses    |\n";
                cout << "\t|   * 8)Ordenar por año de nacimiento                 |\n";
                cout << "\t|   * 9)Agregar a un paciente                         |\n";
                cout << "\t|   * 10)Eliminar a un paciente                       |\n";
                cout << "\t|   * 11)Ingreso total por pacientes particulares     |\n";
                cout << "\t|   * ELIJA UNA OPCION                                |\n";
                cout << "\t=====================================================\n";
                cin>>op;
                switch(op){
                    case 1:
                    system("cls");
                    c_p1=c_p2=c_p3=c_p4=c_p5=0;
    				for(i=0;i<N;i++){
                    		if(A[i].prioridad==1)
                    		c_p1++;
							if(A[i].prioridad==2)
							c_p2++;
                    		if(A[i].prioridad==3)
                    		c_p3++;
                    		if(A[i].prioridad==4)
                    		c_p4++;
                    		if(A[i].prioridad==5)
                    		c_p5++;
                    	}
                        for(i=0;i<N;i++){
    					min=i;
    					for(j=i+1;j<N;j++){
    						if(A[j].prioridad<A[min].prioridad){
    							min=j;
    						}
    					}
    					aux=A[i];
    					A[i]=A[min];
    					A[min]=aux;
    				}
                    cout<<"Se ordeno por prioridad\n";
                    do{
    				cout << "\t=====================================================\n";
                    cout << "\t|   * 1)Ver a los pacientes ordenados                 |\n";
                    cout << "\t|   * 2)Mostrar pacientes con prioridad 1             |\n";
                    cout << "\t|   * 3)Mostrar pacientes con prioridad 2             |\n";
                    cout << "\t|   * 4)Mostrar pacientes con prioridad 3             |\n";
                    cout << "\t|   * 5)Mostrar pacientes con prioridad 4             |\n";
                    cout << "\t|   * 6)Mostrar pacientes con prioridad 5             |\n";
                    cout << "\t|   * ELIJA UNA OPCION                                |\n";
                    cout << "\t=====================================================\n";
                    cin>>pri;
                        switch(pri){
                            case 1:
                                system("cls");
                                for(i=0;i<N;i++){
                                cout<<"Paciente "<<i+1<<endl;
                                cout<<"Codigo: "<<A[i].cod<<endl;
                                cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                cout<<"DNI: "<<A[i].DNI<<endl;
                                cout<<"Edad: "<<A[i].edad<<endl;
                                cout<<"Fecha de nacimiento\n";
                                if(A[i].fc.dia<10)cout<<"0";
                                cout<<A[i].fc.dia<<"/";
                                if(A[i].fc.mes<10)cout<<"0";
                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                cout<<"Alergias: "<<A[i].alergias<<endl;
                                cout<<endl;
                            }
                            break;
                            case 2:
                                system("cls");
                                cout<<"Existen "<<c_p1<<" pacientes con prioridad 1\n";
                                for(i=0;i<N;i++){
                                    if(A[i].prioridad==1){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                    }
                                }
                            break;
                            case 3:
                                system("cls");
                                cout<<"Existen "<<c_p2<<" pacientes con prioridad 2\n";
                                for(i=0;i<N;i++){
                                    if(A[i].prioridad==2){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                    }
                                }
                            break;
                            case 4:
                                system("cls");
                                cout<<"Existen "<<c_p3<<" pacientes con prioridad 3\n";
                                for(i=0;i<N;i++){
                                    if(A[i].prioridad==3){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                    }
                                }
                            break;
                            case 5:
                                system("cls");
                                cout<<"Existen "<<c_p4<<" pacientes con prioridad 4\n";
                                for(i=0;i<N;i++){
                                    if(A[i].prioridad==4){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                    }
                                }
                            break;
                            case 6:
                                system("cls");
                                cout<<"Existen "<<c_p5<<" pacientes con prioridad 5\n";
                                for(i=0;i<N;i++){
                                    if(A[i].prioridad==5){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                    }
                                }
                            break;
                            default:
                                cout<<"Ingrese una opcion dentro del rango: ";cin>>pri;break;
                            }
                            cout<<"Desea continuar?: ";r=getch();
                    }while(r=='S'||r=='s');
                    break;
                    case 2:
                        system("cls");
                        for(i=0;i<N;i++){
                            if(A[i].tri.temperatura_corporal>=36&&A[i].tri.temperatura_corporal<37.5)nor++;
                            if(A[i].tri.temperatura_corporal>=37.5&&A[i].tri.temperatura_corporal<39)leve++;
                            if(A[i].tri.temperatura_corporal>=38.1&&A[i].tri.temperatura_corporal<40)moderado++;
                            if(A[i].tri.temperatura_corporal>=39)alta++;
                        }
                        do{
                            cout << "\t=====================================================\n";
                            cout << "\t|   * 1)Temperatura normal(36°C - 37.4°C)             |\n";
                            cout << "\t|   * 2)Estado febril leve(37.5°C - 38°C)             |\n";
                            cout << "\t|   * 3)Fiebre moderada (38.1 °C - 39 °C)             |\n";
                            cout << "\t|   * 4)Fiebre alta (mayor a 39 °C)                   |\n";
                            cout << "\t|   * ELIJA UNA OPCION                                |\n";
                            cout << "\t=====================================================\n";
                            cin>>t_e;
                            switch(t_e){
                                case 1:
                                system("cls");
                                    cout<<nor<<" pacientes tienen temperatura normal\n";
                                    for(i=0;i<N;i++){
                                    if(A[i].tri.temperatura_corporal>=36&&A[i].tri.temperatura_corporal<37.5){
                                    cout<<"Paciente "<<i+1<<endl;
                                    cout<<"Codigo: "<<A[i].cod<<endl;
                                    cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                    cout<<"DNI: "<<A[i].DNI<<endl;
                                    cout<<"Edad: "<<A[i].edad<<endl;
                                    cout<<"Fecha de nacimiento\n";
                                        if(A[i].fc.dia<10)cout<<"0";
                                        cout<<A[i].fc.dia<<"/";
                                        if(A[i].fc.mes<10)cout<<"0";
                                        cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                    cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                    cout<<"Alergias: "<<A[i].alergias<<endl;
                                    cout<<endl;
                                }
                            }
                                break;
                                case 2:
                                    system("cls");
                    		        cout<<leve<<" pacientes estan en estado febrli leve\n";
                    		        for(i=0;i<N;i++){
                                        if(A[i].tri.temperatura_corporal>=37.5&&A[i].tri.temperatura_corporal<39){
                                            cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                case 3:
                                    system("cls");
                                    cout<<moderado<<" pacientes estan con fiebre moderada\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].tri.temperatura_corporal>=38.1&&A[i].tri.temperatura_corporal<40){
                                            cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                case 4:
                                    system("cls");
                                    cout<<alta<<" pacientes tienen fiebre alta\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].tri.temperatura_corporal>=39){
                                            cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                default:
                                    cout<<"Ingrese una opcion dentro del rango: ";cin>>t_e;break;
                            }
                            cout<<"Desea continuar?: ";r_e=getch();
                        }while(r_e=='S'||r_e=='s');
                    break;
                    case 3:
                        system("cls");
                        cout<<"Se ordeno por apellido a los pacientes de A - Z\n";
                        for(i=0;i<N-1;i++){
                            for(j=i+1;j<N;j++){
                                if(strcmp(A[i].apellidos_nombres,A[j].apellidos_nombres)>0){
                                    aux=A[i];
                                    A[i]=A[j];
                                    A[j]=aux;
                                }
                            }
                        }
                        for(i=0;i<N;i++){
                            cout<<"Paciente "<<i+1<<endl;
                            cout<<"Codigo: "<<A[i].cod<<endl;
                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                            cout<<"DNI: "<<A[i].DNI<<endl;
                            cout<<"Edad: "<<A[i].edad<<endl;
                            cout<<"Fecha de nacimiento\n";
                            if(A[i].fc.dia<10)cout<<"0";
                            cout<<A[i].fc.dia<<"/";
                            if(A[i].fc.mes<10)cout<<"0";
                            cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                            cout<<"Alergias: "<<A[i].alergias<<endl;
                        }
                    break;
                    case 4:
                        system("cls");
                        cout<<"Dar de alta a un paciente\n";
                        cout<<"Ingrese el codigo del paciente a dar de alta: ";cin>>codex;cin.ignore();
                        for(i=0;i<N;i++){
                            if(strcmp(A[i].cod,codex)==0){
                                p_alterna=i;
                            break;}
                        }
                        cout<<"Rellene el siguiente formulario\n";
                        cout<<"Diagnostico: ";cin.getline(A[p_alterna].alta.diagnostico,100);
                        cout<<"Condicion: ";cin.getline(A[p_alterna].alta.condicion,20);
                        cout<<"Ingrese la fecha en la que se otorgó el alta al paciente\n";
                        cout<<"Año: ";cin>>A[p_alterna].alta.fa.anio_a;
                        ban_1=false;
                        if((A[p_alterna].alta.fa.anio_a%4==0 && A[p_alterna].alta.fa.anio_a%100!=0)||(A[p_alterna].alta.fa.anio_a%400==0)) ban_1=true;
                        cout<<"Mes: ";cin>>A[p_alterna].alta.fa.mes_a;
                        while(A[p_alterna].alta.fa.mes_a<1||A[p_alterna].alta.fa.mes_a>12){
                            cout<<"Digite un mes existente\n";
                            cout<<"Mes: ";cin>>A[p_alterna].alta.fa.mes_a;
                        }
                        switch(A[p_alterna].alta.fa.mes_a){
					    case 1:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Enero tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 2:
					        if(ban_1){
					            cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>29){
					                cout<<"Febrero tiene 29 dias debido a que estamos en un ano bisiesto\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					            }
					        }else{
					            cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>28){
					                cout<<"Febrero tiene 28 dias\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					            }
					        }
					        break;
					    case 3:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Marzo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 4:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>30){
					            cout<<"Abril tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 5:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Mayo tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 6:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>30){
					            cout<<"Junio tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 7:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Julio tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 8:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Agosto tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 9:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>30){
					            cout<<"Setiembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 10:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Octubre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 11:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>30){
					            cout<<"Noviembre tiene 30 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					    case 12:
					        cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;while(A[p_alterna].alta.fa.dia_a<1||A[p_alterna].alta.fa.dia_a>31){
					            cout<<"Diciembre tiene 31 dias digite de nuevo\n";cout<<"Dia: ";cin>>A[p_alterna].alta.fa.dia_a;
					        }
					        break;
					}
                    cout<<"Receta\n";
					nuevo++;
					cout<<"Medicamento: ";cin.getline(A[p_alterna].resp.nombre_del_medicamento, 20);
					cout<<"Dosis: ";cin>>A[p_alterna].resp.dosis;
					for(i=refor;i<nuevo;i++){
						Alta[i]=A[p_alterna];
					}
					refor++;
					for(i=p_alterna;i<N;i++){
						A[i]=A[i+1];
					}
					N--;
                    break;
                    case 5:
                        system("cls");
                        ninos=ado=jov=adul=adul_m=0;
                        for(i=0;i<N;i++){
                            if(A[i].edad>=0&&A[i].edad<13)ninos++;
                            if(A[i].edad>=13&&A[i].edad<18)ado++;
                            if(A[i].edad>=18&&A[i].edad<31)jov++;
                            if(A[i].edad>=31&&A[i].edad<61)adul++;
                            if(A[i].edad>=61)adul_m++;
                        }
                        do{
                            cout << "\t=====================================================\n";
                            cout << "\t|   * 1)Niños(0-12)                                   |\n";
                            cout << "\t|   * 2)Adolecentes(13-17)                            |\n";
                            cout << "\t|   * 3)Jovenes(18-30)                                |\n";
                            cout << "\t|   * 4)Adultos(31-60)                                |\n";
                            cout << "\t|   * 5)Adultos mayores                               |\n";
                            cout << "\t|   * ELIJA UNA OPCION                                |\n";
                            cout << "\t=====================================================\n";
                            cin>>rango;
                            switch(rango){
                                case 1:
                                    system("cls");
                                    cout<<"Se registraron "<<ninos<<" pacientes pediatricos\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].edad>=0&&A[i].edad<13){
                                            cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                case 2:
                                    system("cls");
                                    cout<<"Se registraron "<<ado<<" pacientes adolecentes\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].edad>=13&&A[i].edad<18){
                                        cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;}
                                    }
                                break;
                                case 3:
                                    system("cls");
                                    cout<<"Se registraron "<<jov<<" pacientes jovenes\n";
                                    for(i=0;i<N;i++){
                                    if(A[i].edad>=18&&A[i].edad<31){
                                        cout<<"Paciente "<<i+1<<endl;
                                        cout<<"Codigo: "<<A[i].cod<<endl;
                                        cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                        cout<<"DNI: "<<A[i].DNI<<endl;
                                        cout<<"Edad: "<<A[i].edad<<endl;
                                        cout<<"Fecha de nacimiento\n";
                                            if(A[i].fc.dia<10)cout<<"0";
                                            cout<<A[i].fc.dia<<"/";
                                            if(A[i].fc.mes<10)cout<<"0";
                                            cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                        cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                        cout<<"Alergias: "<<A[i].alergias<<endl;
                                        cout<<endl;
                                    }
                                }
                                break;
                                case 4:
                                    system("cls");
                                    cout<<"Se registraron "<<adul<<" pacientes adultos\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].edad>=31&&A[i].edad<61){
                                            cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                case 5:
                                    system("cls");
                                    cout<<"Se registraron "<<adul_m<<" pacientes adultos mayores\n";
                                    for(i=0;i<N;i++){
                                        if(A[i].edad>=61){
                                        cout<<"Paciente "<<i+1<<endl;
                                            cout<<"Codigo: "<<A[i].cod<<endl;
                                            cout<<"Apellidos y nombres: "<<A[i].apellidos_nombres<<endl;
                                            cout<<"DNI: "<<A[i].DNI<<endl;
                                            cout<<"Edad: "<<A[i].edad<<endl;
                                            cout<<"Fecha de nacimiento\n";
                                                if(A[i].fc.dia<10)cout<<"0";
                                                cout<<A[i].fc.dia<<"/";
                                                if(A[i].fc.mes<10)cout<<"0";
                                                cout<<A[i].fc.mes<<"/"<<A[i].fc.anio<<endl;
                                            cout<<"Prioridad: "<<A[i].prioridad<<endl;
                                            cout<<"Alergias: "<<A[i].alergias<<endl;
                                            cout<<endl;
                                        }
                                    }
                                break;
                                default:
                                    cout<<"Ingrese una opcion dentro del rango: ";cin>>rango;break;
                            }
                            cout<<"Desea continuar?: ";r_es=getch();
                        }while(r_es=='S'||r_es=='s');
                    break;
                    case 6:
                        system("cls");
                        cout<<"Pacientes dados de alta\n";
                            for(i=0;i<refor;i++){
                                cout << "Paciente " << i+1 << endl;
                                cout << "Codigo: " << Alta[i].cod << endl;
                                cout << "Apellidos y nombres: " << Alta[i].apellidos_nombres << endl;
                                cout << "DNI: " << Alta[i].DNI << endl;
                                cout << "Edad: " << Alta[i].edad << endl;
                                cout << "Fecha de nacimiento\n";
                                if(Alta[i].fc.dia < 10) cout << "0";
                                cout << Alta[i].fc.dia << "/";
                                if(Alta[i].fc.mes < 10) cout << "0";
                                cout << Alta[i].fc.mes << "/" << Alta[i].fc.anio << endl;
                                cout << "Prioridad: " << Alta[i].prioridad << endl;
                                cout << "Alergias: " << Alta[i].alergias << endl;
                                cout<<"Receta\n";
                                cout << "Fecha en la que se dio de alta\n";
                                if(Alta[i].fc.dia < 10) cout << "0";
                                cout << Alta[i].alta.fa.dia_a << "/";
                                if(Alta[i].alta.fa.mes_a < 10) cout << "0";
                                cout << Alta[i].alta.fa.mes_a << "/" << Alta[i].alta.fa.anio_a << endl;
                                cout<<"Medicamento: "<<Alta[i].resp.nombre_del_medicamento;
                                cout<<"Dosis: "<<Alta[i].resp.dosis;
                                cout << endl;
                            }
                    break;
                    case 7:
                        system("cls");
    			        cout<<"Pacientes registrados segun el rango elegido entre meses\n";
                        do{
                            cout << "\t=====================================================\n";
                            cout << "\t|   * 1)pacientes registrados por meses               |\n";
                            cout << "\t|   * 2)Pacientes registrados cada 2 meses            |\n";
                            cout << "\t|   * 3)Pacientes registrados cada 3 meses            |\n";
                            cout << "\t|   * 4)Pacientes registrados cada 4 meses            |\n";
                            cout << "\t|   * 5)Pacientes registrados cada medio año          |\n";
                            cout << "\t|   * ELIJA UNA OPCION                                |\n";
                            cout << "\t=====================================================\n";
                            cin>>rango_mes;
                            switch(rango_mes){
                                case 1:
                                    system("cls");
                                    c_enero=0;
                                    c_febre=0;
                                    c_mar=0;
                                    c_abril=0;
                                    c_mayo=0;
                                    c_junio=0;
                                    c_julio=0;
                                    c_agosto=0;
                                    c_se=0;
                                    c_oc=0;
                                    c_nov=0;
                                    c_dis=0;
                                    for(i = 0; i < N; i++) {
                                    if(A[i].fc.mes == 1) c_enero++;
                                    if(A[i].fc.mes == 2) c_febre++;
                                    if(A[i].fc.mes == 3) c_mar++;
                                    if(A[i].fc.mes == 4) c_abril++;
                                    if(A[i].fc.mes == 5) c_mayo++;
                                    if(A[i].fc.mes == 6) c_junio++;
                                    if(A[i].fc.mes == 7) c_julio++;
                                    if(A[i].fc.mes == 8) c_agosto++;
                                    if(A[i].fc.mes == 9) c_se++;
                                    if(A[i].fc.mes == 10) c_oc++;
                                    if(A[i].fc.mes == 11) c_nov++;
                                    if(A[i].fc.mes == 12) c_dis++;
                                }
                                op_mes=0;
                                do{
                                    cout << "    =====================================================\n";
                                    cout << "    |    * 1)  Pacientes registrados en enero           |\n";
                                    cout << "    |    * 2)  Pacientes registrados en febrero         |\n";
                                    cout << "    |    * 3)  Pacientes registrados en marzo           |\n";
                                    cout << "    |    * 4)  Pacientes registrados en abril           |\n";
                                    cout << "    |    * 5)  Pacientes registrados en mayo            |\n";
                                    cout << "    |    * 6)  Pacientes registrados en junio           |\n";
                                    cout << "    |    * 7)  Pacientes registrados en julio           |\n";
                                    cout << "    |    * 8)  Pacientes registrados en agosto          |\n";
                                    cout << "    |    * 9)  Pacientes registrados en septiembre      |\n";
                                    cout << "    |    * 10) Pacientes registrados en octubre        |\n";
                                    cout << "    |    * 11) Pacientes registrados en noviembre      |\n";
                                    cout << "    |    * 12) Pacientes registrados en diciembre      |\n";
                                    cout << "    =====================================================\n";
                                    cout << "Elija una opcion para ver los pacientes registrados en cada mes: ";
                                    cin >> op_mes;
                                    switch(op_mes){
                                        case 1:
                                            system("cls");
                                            cout << "Los pacientes ingresados en enero son: " << c_enero << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 1){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 2:
                                            system("cls");
                                            cout << "Los pacientes ingresados en febrero son: " << c_febre << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 2){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 3:
                                            system("cls");
                                            cout << "Los pacientes ingresados en marzo son: " << c_mar << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 3){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 4:
                                            system("cls");
                                            cout << "Los pacientes ingresados en abril son: " << c_abril << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 4){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 5:
                                            system("cls");
                                            cout << "Los pacientes ingresados en mayo son: " << c_mayo << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 5){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 6:
                                            system("cls");
                                            cout << "Los pacientes ingresados en junio son: " << c_junio << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 6){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 7:
                                            system("cls");
                                            cout << "Los pacientes ingresados en julio son: " << c_julio << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 7){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 8:
                                            system("cls");
                                            cout << "Los pacientes ingresados en agosto son: " << c_agosto << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 8){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 9:
                                            system("cls");
                                            cout << "Los pacientes ingresados en septiembre son: " << c_se << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 9){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 10:
                                            system("cls");
                                            cout << "Los pacientes ingresados en octubre son: " << c_oc << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 10){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 11:
                                            system("cls");
                                            cout << "Los pacientes ingresados en noviembre son: " << c_nov << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 11){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 12:
                                            system("cls");
                                            cout << "Los pacientes ingresados en diciembre son: " << c_dis << endl;
                                            for(i=0; i<N; i++){
                                                if(A[i].fc.mes == 12){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        default:
                                            cout<<"Ingrese una opcion dentro del rango: ";cin>>op_mes;break;
                                    }
                                    cout<<"Desea continuar?: ";answer=getch();
                                }while(answer=='S'||answer=='s');
                                break;
                                case 2:
                                    system("cls");
                                    o_mes=0;
                                    c_e_f=c_m_a=c_m_j=c_j_a=c_s_o=c_n_d=0;
                                    for(i = 0; i < N; i++) {
                                    if(A[i].fc.mes == 1 || A[i].fc.mes == 2) c_e_f++;
                                    if(A[i].fc.mes == 3 || A[i].fc.mes == 4) c_m_a++;
                                    if(A[i].fc.mes == 5 || A[i].fc.mes == 6) c_m_j++;
                                    if(A[i].fc.mes == 7 || A[i].fc.mes == 8) c_j_a++;
                                    if(A[i].fc.mes == 9 || A[i].fc.mes == 10) c_s_o++;
                                    if(A[i].fc.mes == 11 || A[i].fc.mes == 12) c_n_d++;
                                }
                                   do{
                                    cout << "    =========================================================\n";
                                    cout << "    |    * 1) Pacientes registrados (Enero - Febrero)       |\n";
                                    cout << "    |    * 2) Pacientes registrados (Marzo - Abril)         |\n";
                                    cout << "    |    * 3) Pacientes registrados (Mayo - Junio)          |\n";
                                    cout << "    |    * 4) Pacientes registrados (Julio - Agosto)        |\n";
                                    cout << "    |    * 5) Pacientes registrados (Septiembre - Octubre)  |\n";
                                    cout << "    |    * 6) Pacientes registrados (Noviembre - Diciembre) |\n";
                                    cout << "    =========================================================\n";
                                    cout << "Elija una opcion para ver los pacientes registrados en cada mes: ";
                                    cin >> o_mes;
                                    switch(o_mes){
                                        case 1:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Enero y Febrero son: " << c_e_f << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 1 || A[i].fc.mes == 2){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 2:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Marzo y Abril son: " << c_m_a << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 3 || A[i].fc.mes == 4){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 3:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Mayo y Junio son: " << c_m_j << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 5 || A[i].fc.mes == 6){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 4:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Julio y Agosto son: " << c_j_a << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 7 || A[i].fc.mes == 8){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 5:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Septiembre y Octubre son: " << c_s_o << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 9 || A[i].fc.mes == 10){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        case 6:
                                            system("cls");
                                            cout << "Los pacientes ingresados en Noviembre y Diciembre son: " << c_n_d << endl << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes == 11 || A[i].fc.mes == 12){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                    cout << endl;
                                                }
                                            }
                                        break;
                                        default:
                                            cout<<"Ingrese una opcion dentro del rango: ";cin>>o_mes;break;
                                    }
                                    cout<<"Desea continuar?: ";answer1=getch();
                                   }while(answer1=='S'||answer1=='s');
                                break;
                                case 3:
                                system("cls");
                                cem=caj=cjs=cod=0;
                                for(i = 0; i < N; i++) {
                                    if(A[i].fc.mes >= 1 && A[i].fc.mes <= 3) cem++;
                                    if(A[i].fc.mes >= 4 && A[i].fc.mes <= 6) caj++;
                                    if(A[i].fc.mes >= 7 && A[i].fc.mes <= 9) cjs++;
                                    if(A[i].fc.mes >= 10 && A[i].fc.mes <= 12) cod++;
                                }
                                replace=0;
                                do{
                                    cout << "    =========================================================\n";
                                    cout << "    |    * 1) Pacientes registrados (Enero - Marzo)         |\n";
                                    cout << "    |    * 2) Pacientes registrados (Abril - Junio)         |\n";
                                    cout << "    |    * 3) Pacientes registrados (Julio - Septiembre)    |\n";
                                    cout << "    |    * 4) Pacientes registrados (Octubre - Diciembre)   |\n";
                                    cout << "    =========================================================\n";
                                    cout << "Elija una opcion para ver los pacientes registrados en cada rango: ";
                                    cin >> replace;
                                    switch(replace){
                                        case 1:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Enero a Marzo son: " << cem << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 1 && A[i].fc.mes <= 3){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        case 2:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Abril a Junio son: " << caj << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 4 && A[i].fc.mes <= 6){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        case 3:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Julio a Septiembre son: " << cjs << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 7 && A[i].fc.mes <= 9){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        case 4:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Octubre a Diciembre son: " << cod << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 10 && A[i].fc.mes <= 12){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        default:
                                            cout<<"Ingrese una opcion dentro del rango: ";cin>>replace;break;
                                    }
                                    cout<<"Desea continuar?: ";respu=getch();
                                }while(respu=='S' ||respu=='s');
                                break;
                                case 4:
                                    system("cls");
                                    c_ea=c_ma=c_sd=0;
                                    for(i = 0; i < N; i++) {
                                        if(A[i].fc.mes >= 1 && A[i].fc.mes <= 4) c_ea++;
                                        if(A[i].fc.mes >= 5 && A[i].fc.mes <= 8) c_ma++;
                                        if(A[i].fc.mes >= 9 && A[i].fc.mes <= 12) c_sd++;
                                    }
                                    dino=0;
                                    do{
                                        cout << "    =========================================================\n";
                                        cout << "    |    * 1) Pacientes registrados (Enero - Abril)         |\n";
                                        cout << "    |    * 2) Pacientes registrados (Mayo - Agosto)         |\n";
                                        cout << "    |    * 3) Pacientes registrados (Septiembre - Diciembre)|\n";
                                        cout << "    =========================================================\n";
                                        cout << "Elija una opcion para ver los pacientes registrados en cada rango: ";
                                        cin >> dino;
                                        switch(dino){
                                            case 1:
                                                system("cls");
                                                cout << "Los pacientes ingresados de Enero a Abril son: " << c_ea << endl;
                                                for(i = 0; i < N; i++){
                                                    if(A[i].fc.mes >= 1 && A[i].fc.mes <= 4){
                                                        cout << "Paciente " << i+1 << endl;
                                                        cout << "Codigo: " << A[i].cod << endl;
                                                        cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                        cout << "DNI: " << A[i].DNI << endl;
                                                        cout << "Edad: " << A[i].edad << endl;
                                                        cout << "Fecha de nacimiento\n";
                                                        if(A[i].fc.dia < 10) cout << "0";
                                                        cout << A[i].fc.dia << "/";
                                                        if(A[i].fc.mes < 10) cout << "0";
                                                        cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                        cout << "Prioridad: " << A[i].prioridad << endl;
                                                        cout << "Alergias: " << A[i].alergias << endl;
                                                    }
                                                }
                                            break;
                                            case 2:
                                                system("cls");
                                                cout << "Los pacientes ingresados de Mayo a Agosto son: " << c_ma << endl;
                                                for(i = 0; i < N; i++){
                                                    if(A[i].fc.mes >= 5 && A[i].fc.mes <= 8){
                                                        cout << "Paciente " << i+1 << endl;
                                                        cout << "Codigo: " << A[i].cod << endl;
                                                        cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                        cout << "DNI: " << A[i].DNI << endl;
                                                        cout << "Edad: " << A[i].edad << endl;
                                                        cout << "Fecha de nacimiento\n";
                                                        if(A[i].fc.dia < 10) cout << "0";
                                                        cout << A[i].fc.dia << "/";
                                                        if(A[i].fc.mes < 10) cout << "0";
                                                        cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                        cout << "Prioridad: " << A[i].prioridad << endl;
                                                        cout << "Alergias: " << A[i].alergias << endl;
                                                    }
                                                }
                                            break;
                                            case 3:
                                                system("cls");
                                                cout << "Los pacientes ingresados de Septiembre a Diciembre son: " << c_sd << endl;
                                                for(i = 0; i < N; i++){
                                                    if(A[i].fc.mes >= 9 && A[i].fc.mes <= 12){
                                                        cout << "Paciente " << i+1 << endl;
                                                        cout << "Codigo: " << A[i].cod << endl;
                                                        cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                        cout << "DNI: " << A[i].DNI << endl;
                                                        cout << "Edad: " << A[i].edad << endl;
                                                        cout << "Fecha de nacimiento\n";
                                                        if(A[i].fc.dia < 10) cout << "0";
                                                        cout << A[i].fc.dia << "/";
                                                        if(A[i].fc.mes < 10) cout << "0";
                                                        cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                        cout << "Prioridad: " << A[i].prioridad << endl;
                                                        cout << "Alergias: " << A[i].alergias << endl;
                                                    }
                                                }
                                            break;
                                            default:
                                                cout<<"Ingrese una opcion dentro del rango: ";cin>>dino;break;
                                        }
                                        cout<<"Desea continuar?: ";re_pu=getch();
                                    }while(re_pu=='S'||re_pu=='s');
                                break;
                                case 5:
                                    system("cls");
                                    op_inter = 0;
                                    c_ej=c_jd=0;
                                    for(i = 0; i < N; i++) {
                                    if(A[i].fc.mes >= 1 && A[i].fc.mes <= 6) c_ej++;
                                    if(A[i].fc.mes >= 7 && A[i].fc.mes <= 12) c_jd++;
                                }
                                do{
                                    cout << "    =========================================================\n";
                                    cout << "    |    * 1) Pacientes registrados (Enero - Junio)         |\n";
                                    cout << "    |    * 2) Pacientes registrados (Julio - Diciembre)     |\n";
                                    cout << "    =========================================================\n";
                                    cout << "Elija una opcion para ver los pacientes registrados en cada rango: ";
                                    cin >> op_inter;
                                    switch(op_inter){
                                        case 1:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Enero a Junio son: " << c_ej << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 1 && A[i].fc.mes <= 6){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        case 2:
                                            system("cls");
                                            cout << "Los pacientes ingresados de Julio a Diciembre son: " << c_jd << endl;
                                            for(i = 0; i < N; i++){
                                                if(A[i].fc.mes >= 7 && A[i].fc.mes <= 12){
                                                    cout << "Paciente " << i+1 << endl;
                                                    cout << "Codigo: " << A[i].cod << endl;
                                                    cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                                                    cout << "DNI: " << A[i].DNI << endl;
                                                    cout << "Edad: " << A[i].edad << endl;
                                                    cout << "Fecha de nacimiento\n";
                                                    if(A[i].fc.dia < 10) cout << "0";
                                                    cout << A[i].fc.dia << "/";
                                                    if(A[i].fc.mes < 10) cout << "0";
                                                    cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                                                    cout << "Prioridad: " << A[i].prioridad << endl;
                                                    cout << "Alergias: " << A[i].alergias << endl;
                                                }
                                            }
                                        break;
                                        default:
                                            cout<<"Ingrese una opcion dentro del rango: ";cin>>op_inter;break;
                                    }
                                    cout<<"Desea continuar?: ";rew=getch();
                                }while(rew=='S'||rew=='s');
                                break;
                                default:
                                    cout<<"Ingrese una opcion dentro del rango: ";cin>>rango_mes;break;
                            }
                            cout<<"Desea continuar?: ";res=getch();
                        }while(res=='S'||res=='s');
                    break;
                    case 8:
                        system("cls");
                        cout<<"Se ordeno de menor a mayor segun el año de nacimiento\n";
                        for(i=0;i<N;i++){
                            minimo_valor=i;
                            for(j=i+1;j<N;j++){
                                if(A[minimo_valor].fc.anio>A[j].fc.anio){
                                    minimo_valor=j;
                                }
                            }
                            aux=A[i];
                            A[i]=A[minimo_valor];
                            A[minimo_valor]=aux;
                        }
                        for(i = 0; i < N; i++){
                            cout << "Paciente " << i+1 << endl;
                            cout << "Codigo: " << A[i].cod << endl;
                            cout << "Apellidos y nombres: " << A[i].apellidos_nombres << endl;
                            cout << "DNI: " << A[i].DNI << endl;
                            cout << "Edad: " << A[i].edad << endl;
                            cout << "Fecha de nacimiento\n";
                            if(A[i].fc.dia < 10) cout << "0";
                            cout << A[i].fc.dia << "/";
                            if(A[i].fc.mes < 10) cout << "0";
                            cout << A[i].fc.mes << "/" << A[i].fc.anio << endl;
                            cout << "Prioridad: " << A[i].prioridad << endl;
                            cout << "Alergias: " << A[i].alergias << endl;
                            cout<<endl;
                        }
                    break;
                    case 9:
                    system("cls");
                    t=0;
                    cout<<"Sistema para agregar a un paciente\n";
                    do{
                    cout << "\t=====================================================\n";
                    cout << "\t|   * 1)Ingresar paciente al inicio                   |\n";
                    cout << "\t|   * 2)Ingresar paciente al medio                    |\n";
                    cout << "\t|   * 3)Ingresar paciente al final                    |\n";
                    cout << "\t|   * ELIJA UNA OPCION                                |\n";
                    cout << "\t=====================================================\n";
                    cin>>t;
                    switch(t){
                        case 1:
                        N++;
                        system("cls");
                        for(i=N-1;i>0;i--){
                            A[i]=A[i-1];
                        }
                        cout<<"Ingrese el codigo del paciente: ";cin>>A[0].cod;
                        cout<<"Ingrese los apellidos y nombres del paciente: ";cin.ignore();cin.getline(A[0].apellidos_nombres,50);
                        cout<<"Ingrese el DNI del paciente: ";cin>>A[0].DNI;
                        cout<<"Ingrese la edad del paciente: ";cin>>A[0].edad;
                        cout<<"Ingrese la fecha de nacimiento del paciente\n";
                        cout<<"Ingrese el dia: ";cin>>A[0].fc.dia;
                        cout<<"Ingrese el mes: ";cin>>A[0].fc.mes;
                        cout<<"Ingrese el anio: ";cin>>A[0].fc.anio;
                        break;
                        case 2:
                        N++;
                        system("cls");
                        cout<<"Ingrese la posicion donde desea agregar al paciente: ";cin>>p;
                        for(i=N-1;i>p;i--){
                            A[i]=A[i-1];
                        }
                        cout<<"Ingrese el codigo del paciente: ";cin>>A[p].cod;
                        cout<<"Ingrese los apellidos y nombres del paciente: ";cin.ignore();cin.getline(A[p].apellidos_nombres,50);
                        cout<<"Ingrese el DNI del paciente: ";cin>>A[p].DNI;
                        cout<<"Ingrese la edad del paciente: ";cin>>A[p].edad;
                        cout<<"Ingrese la fecha de nacimiento del paciente\n";
                        cout<<"Ingrese el dia: ";cin>>A[p].fc.dia;
                        cout<<"Ingrese el mes: ";cin>>A[p].fc.mes;
                        cout<<"Ingrese el anio: ";cin>>A[p].fc.anio;
                        break;
                        case 3:
                        N++;
                        system("cls");
                        cout<<"Ingrese el codigo del paciente: ";cin>>A[N-1].cod;
                        cout<<"Ingrese los apellidos y nombres del paciente: ";cin.ignore();cin.getline(A[N-1].apellidos_nombres,50);
                        cout<<"Ingrese el DNI del paciente: ";cin>>A[N-1].DNI;
                        cout<<"Ingrese la edad del paciente: ";cin>>A[N-1].edad;
                        cout<<"Ingrese la fecha de nacimiento del paciente\n";
                        cout<<"Ingrese el dia: ";cin>>A[N-1].fc.dia;
                        cout<<"Ingrese el mes: ";cin>>A[N-1].fc.mes;
                        cout<<"Ingrese el anio: ";cin>>A[N-1].fc.anio;
                        break;
                        default:
                        cout<<"Ingrese una opcion dentro del rango: ";cin>>t;break;
                    }
                    cout<<"Desea continuar?: ";seguir=getch();
                }while(seguir=='S'||seguir=='s');
                    break;
                    case 10:
                    system("cls");
                    cout<<"Sistema para eliminar a un paciente\n";
                    do{
                    cout << "\t=====================================================\n";
                    cout << "\t|   * 1)Eliminar paciente al inicio                   |\n";
                    cout << "\t|   * 2)Eliminar paciente al medio                    |\n";
                    cout << "\t|   * 3)Eliminar paciente al final                    |\n";
                    cout << "\t|   * ELIJA UNA OPCION                                |\n";
                    cout << "\t=====================================================\n";
                    cin>>elim;
                    switch(elim){
                        case 1:
                        system("cls");
                        for(i=0;i<N;i++){
                            A[i]=A[i+1];
                        }
                        N--;                        
                        break;
                        case 2:
                        system("cls");
                        cout<<"Ingrese la posicion del paciente que desea eliminar: ";cin>>p;
                        for(i=p;i<N;i++){
                            A[i]=A[i+1];
                        }
                        N--;
                        break;
                        case 3:
                        system("cls");
                        N--;
                        break;
                        
                        default:
                        cout<<"Ingrese una opcion dentro del rango: ";cin>>elim;break;
                    }
                    cout<<"Desea continuar?: ";seguit=getch();
                    }while(seguit=='S'||seguit=='s');
                    break;
                    case 11: 
                        system("cls");
                        cout<<"Los ingresos generados por los pacientes particulares es: "<<ingresos<<endl;
                        break;
                    default:
                        cout<<"Ingrese una opcion dentro del rango: ";cin>>op;break;
                }
                cout<<"Desea continuar?: ";reseteo=getch();
                    }while(reseteo=='S'||reseteo=='s');
                    break;
            case 6:
                    do{
				cout << "\t=====================================================\n";
                cout << "\t|                                                   |\n";
                cout << "\t|   BIENVENIDO AL SISTEMA DE FARMACIA DE PACIENTES  |\n";
                cout << "\t|                   'SAN JOSE'                      |\n";
                cout << "\t|                                                   |\n";
                cout << "\t=====================================================\n";
                cout << "\t|   * 1)Ingresar medicamentos                         |\n";
                cout << "\t|   * 2)Busqueda de medicamentos                      |\n";
                cout << "\t|   * 3)Llegada de nuevos medicamentos                |\n";
                cout << "\t|   * 4)Total de medicamentos                         |\n";
                cout << "\t|   * 5)Medicamentos a punto de vencer                |\n";
                cout << "\t|   * ELIJA UNA OPCION                                |\n";
                cout << "\t=====================================================\n";
                cin>>option;
                switch(option){
                	case 1:
                		system("cls");
                		cout<<"Ingrese la cantidad de medicamentos a registrar: \n";cin>>c;
                		for(i=0;i<c;i++){
                			cout<<"----------------------------------\n";
                			cout<<"----------ESTANTERIA "<<i+1<<"-----\n";
                			cout<<"----------------------------------\n";
                			cout<<"Codigo: ";cin>>far[i].codMedicamento;
                			cout<<"Nombre(en minusculas): ";cin>>far[i].name_me;
                			for(j=0;far[i].name_me[j]!='\0';i++){
                				far[i].name_me[j]=tolower(far[i].name_me[j]);
							}
                			cout<<"Cantidad: ";cin>>far[i].cantidad;
                			cout<<"Fecha de vencimiento\n";
                			cout<<"Año: ";cin>>far[i].fv.anio_v;
                			cout<<"Mes: ";cin>>far[i].fv.mes_v;
                			cout<<"Dia: ";cin>>far[i].fv.dia_v;
						}
                		break;
                	case 2:
                		do{
                		system("cls");
                		cout << "\t=====================================================\n";
		                cout << "\t|   * 1)Busqueda por nombre                         |\n";
		                cout << "\t|   * 2)Busqueda por codigo                         |\n";
		                cout << "\t=====================================================\n";
		                cin>>bus;
		                switch(bus){	
		                    case 1:
		                    	system("cls");
		                    	pos_bus=-1;
		                		cout<<"Ingrese el nombre a buscar: ";cin>>bus_name;
		                		for(j=0;bus_name[j]!='\0';i++){
		                			bus_name[j]=tolower(bus_name[j]);
								}
								for(i=0;i<c;i++){
									if(strcmp(far[i].name_me,bus_name)==0){
										pos_bus=i;break;
									}
								}
								retirar=0;
								if(pos_bus!=-1){
									cout<<"\tMedicamento encontrado\n";
									cout<<"----------------------------------\n";
		                			cout<<"----------ESTANTERIA "<<pos_bus+1<<"-----\n";
		                			cout<<"----------------------------------\n";
		                			cout<<"Codigo: "<<far[pos_bus].codMedicamento;
		                			cout<<"Nombre(en minusculas): "<<far[pos_bus].name_me;
		                			cout<<"Cantidad: ";cin>>far[pos_bus].cantidad;
		                			cout<<"Fecha de vencimiento\n";
		                			if(far[pos_bus].fv.dia_v<10)cout<<"0";cout<<far[pos_bus].fv.dia_v<<"/";
		                			if(far[pos_bus].fv.mes_v<10)cout<<"0";cout<<far[pos_bus].fv.mes_v<<"/";
		                			cout<<"Año: "<<far[pos_bus].fv.anio_v;
									cout<<"Ingrese la cantidad a retirar de dicho medicamento: ";cin>>retirar;
									if(far[pos_bus].cantidad<retirar){
										cout<<"No hay medicamentos suficientes\n";
									}else{
										far[pos_bus].cantidad-=retirar;
									}
								}else{
									cout<<"No se en contro ningun medicamento\n";
								}
		                		break;
		                	case 2:
		                		system("cls");
		                		pos_bus=-1;
		                		cout<<"Ingrese el codigo a buscar: ";cin>>bus_cod;
								for(i=0;i<c;i++){
									if(strcmp(far[i].codMedicamento,bus_cod)==0){
										pos_bus=i;break;
									}
								}
								retirar=0;
								if(pos_bus!=-1){
									cout<<"\tMedicamento encontrado\n";
									cout<<"----------------------------------\n";
		                			cout<<"----------ESTANTERIA "<<pos_bus+1<<"-----\n";
		                			cout<<"----------------------------------\n";
		                			cout<<"Codigo: "<<far[pos_bus].codMedicamento;
		                			cout<<"Nombre(en minusculas): "<<far[pos_bus].name_me;
		                			cout<<"Cantidad: ";cin>>far[pos_bus].cantidad;
		                			cout<<"Fecha de vencimiento\n";
		                			if(far[pos_bus].fv.dia_v<10)cout<<"0";cout<<far[pos_bus].fv.dia_v<<"/";
		                			if(far[pos_bus].fv.mes_v<10)cout<<"0";cout<<far[pos_bus].fv.mes_v<<"/";
		                			cout<<"Año: "<<far[pos_bus].fv.anio_v;
									cout<<"Ingrese la cantidad a retirar de dicho medicamento: ";cin>>retirar;
									if(far[pos_bus].cantidad<retirar){
										cout<<"No hay medicamentos suficientes\n";
									}else{
										far[pos_bus].cantidad-=retirar;
									}
								}else{
									cout<<"No se en contro ningun medicamento\n";
								}
		                		break;
		                	default:
		                		cout<<"Ingrese una opcion dentro del rango establecido: ";cin>>option;break;
						}
		                cout<<"Desea continuar?: ";repre=getch();
		            }while(repre=='s'||repre=='S');
                		break;
                	case 3:
                		system("cls");
                		cout<<"\tIngrese la cantidad que llego de cada medicamento\n";
                		for(i=0;i<c;i++){
                			can_lle=0;
                			cout<<"-----------------------------\n";
                			cout<<far[i].name_me<<": ";cin>>can_lle;
                			cout<<"------------------------------\n";
                			far[i].cantidad+=can_lle;
						}
						break;
                	case 4:
                		system("cls");
                		suma=0;
                		for(i=0;i<c;i++){
                			suma+=far[i].cantidad;
						}
						cout<<"La cantidad de medicamentos en total son: "<<suma;
						for(i=0;i<c;i++){
                			cout<<"-----------------------------\n";
                			cout<<far[i].name_me<<endl;
                			cout<<"------------------------------\n";
						}
                		break;
                	case 5:
                		
                		convercion=0;
                		cout<<"Los medicamentos que estan a punto de vencer dentro de un mes son\n";
                		convercion=(anio_ac*12)+mes_ac;
                		for(i=0;i<c;i++){
                			alerta=false;
                			alerta1=false;
                			convercion1=0;
                			diferencia=0;
                			convercion1=(far[i].fv.anio_v*12)+far[i].fv.mes_v;
                			diferencia=convercion1-convercion;
                			if(diferencia>=0&&diferencia<4){
                				alerta=true;
							}else if(diferencia<0){
								alerta1=true;
							}
							if(alerta){
								cout << "\n---------------------------------------------------\n";
				                cout << " [ALERTA] PROXIMO A VENCER EN " << diferencia << " MES(ES)\n";
				                cout << " Codigo     : " << far[i].codMedicamento << endl;
				                cout << " Nombre     : " << far[i].name_me << endl;
				                cout << " Stock      : " << far[i].cantidad << " unidades\n";
				                cout << " Vencimiento: " << far[i].fv.dia_v << "/" << far[i].fv.mes_v << "/" << far[i].fv.anio_v << endl;
				                cout << "---------------------------------------------------\n";
							}
							if(alerta1){
								cout << "\n---------------------------------------------------\n";
				                cout << "\tEL MEDICAMENTO YA VENCION                          \n";
				                cout << " Codigo     : " << far[i].codMedicamento << endl;
				                cout << " Nombre     : " << far[i].name_me << endl;
				                cout << " Stock      : " << far[i].cantidad << " unidades\n";
				                cout << " Vencimiento: " << far[i].fv.dia_v << "/" << far[i].fv.mes_v << "/" << far[i].fv.anio_v << endl;
				                cout << "---------------------------------------------------\n";
							}
						}
                		break;
                	default:
                		cout<<"Ingrese una opcion dentro del rango establecido: ";cin>>option;break;
				}
                cout<<"Desea continuar?: ";resp=getch();
	                }while(resp=='S'||resp=='s');
              break;
            default:
            cout<<"Ingrese una opcion dentro del rango: ";cin>>o;break;
        }
        cout<<"Desea continuar?: ";respuesta=getch();
    }while(respuesta=='S'||respuesta=='s');
    getch();
    return 0;
}