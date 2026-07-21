#include<iostream>
using namespace std;
int main()
{
    int quant,choice;
    
    //Quantity
    int Qrooms=0, Qpasta=0, Qburger=0, Qnoodles=0, Qshake=0, Qchicken;
    
    //food items sold
	int Srooms=0, Spasta=0, Sburger=0, Snoodles=0, Schicken=0, Sshake=0;
	
    //Total price of items
    int Tot_rooms=0, Tot_pasta=0, Tot_burger=0, Tot_noodles=0, Tot_shake=0, Tot_chicken=0;
    
    cout<<"\t The Quantity of Items we have in the hotel :-"<<endl;
	cout<<" Rooms available = ";
    cin>>Qrooms;
	cout<<" Quantity of pasta = ";
    cin>>Qpasta;
	cout<<" Quantity of burger = ";
    cin>>Qburger;
	cout<<" Quantity of Noodles = ";
    cin>>Qnoodles;
	cout<<" Quantity of shake = ";
    cin>>Qshake;
	cout<<" Quantity of Chicken-roll = ";
    cin>>Qchicken;
    
m:
    cout<<"\t Please select from this menu :- "<<endl;
    cout<<" Enter 1 for Rooms"<<endl;
    cout<<" Enter 2 for Pasta"<<endl;
    cout<<" Enter 3 for Burger"<<endl;
    cout<<" Enter 4 for Noodles"<<endl;
    cout<<" Enter 5 for Shake"<<endl;
    cout<<" Enter 6 for Chicken_roll"<<endl;
    cout<<" Enter 7 for DATA related to sales and collection "<<endl;
	cout<<" Enter 8 for Exit "<<endl;
	cout<<"\t\t Enter your Choice = ";
	cin>>choice;
	
   switch (choice)
    {
        case  1:
            cout<<" Enter the number of Rooms you want = " ;
            cin>>quant;
            if(Qrooms-Srooms>=quant)
            {
                Srooms = Srooms + quant;
                Tot_rooms = Tot_rooms + quant* 1200;
                cout<<" "<<quant<<" rooms have been given to you ! "<<endl;
            }
            else
                cout<<" Only "<<Qrooms-Srooms<<" Rooms remaining in hotel"<<endl;
              break;
            
            case  2:
            cout<<" Enter the Quantity of Pastas = " ;
            cin>>quant;
            if(Qpasta-Spasta>=quant)
            {
                Spasta = Spasta + quant;
                Tot_pasta = Tot_pasta + quant * 250;
                cout<<" "<<quant<<" Pasta is the order ! "<<endl;
            }
            else
                cout<<" Only "<<Qpasta-Spasta<<" Pastas remaining in hotel"<<endl;
                break;
            
        case  3:
            cout<<" Enter the number of Burgers you want = " ;
            cin>>quant;
            if(Qburger-Sburger>=quant)
            {
                Sburger = Sburger + quant;
                Tot_burger = Tot_burger+ quant* 300;
                cout<<" "<<quant<<" Burgers is the order ! ";
            }
            else
                cout<<" Only "<<Qburger-Sburger<<" Burgers are remaining in hotel "<<endl;
                break;
            
        case  4:
            cout<<" Enter the amount of Noodles you want = " ;
            cin>>quant;
            if(Qnoodles-Snoodles>=quant)
            {
                Snoodles = Snoodles + quant;
                Tot_noodles = Tot_noodles + quant * 120;
                cout<<" "<<quant<<" Dishes of noodles is the order ! "<<endl;
            }
            else
                cout<<" Only "<<Qnoodles-Snoodles<<" Dishes of noodles are remaining in hotel "<<endl;
                break;
            
        case  5:
            cout<<" Enter the number of Shake you want = " ;
            cin>>quant;
            if(Qshake-Sshake>=quant)
            {
                Sshake = Sshake+quant;
                Tot_shake = Tot_shake + quant* 200;
                cout<<" "<<quant<<" Shakes ordered"<<endl;
            }
            else
                cout<<" Only "<<Qrooms-Srooms<<" shakes are remaining in hotel "<<endl;
                break;
            
        case  6:
            cout<<" Enter the number of chicken_roll you want = " ;
            cin>>quant;
            if(Qchicken-Schicken>= quant)
            {
                Schicken = Schicken+quant;
                Tot_chicken = Tot_chicken + quant* 150;
                cout<<" "<<quant<<" Chicken_rolls have been ordered"<<endl;
            }
            else
                cout<<" Only "<<Qchicken-Schicken<<" Chicken_rolls remaining in hotel "<<endl;
                break;
            
        case  7:
            cout<<"\t Details of Sales and collection :- "<<endl;
            
//            Rooms collection
            cout<<" Number of Rooms we have = "<<Qrooms<<endl;
            cout<<" Number of Rooms we gave for rent = "<<Srooms<<endl;
            cout<<" Remaining Rooms = "<<Qrooms-Srooms<<endl;
            cout<<"\t Total Rooms collection for the day ="<<Tot_rooms<<endl;
            
//            Pastas collection
            cout<<" Number of Pastas we have = "<<Qpasta<<endl;
            cout<<" Number of Pastas we gave = "<<Qpasta<<endl;
            cout<<" Remaining Pastas = "<<Qpasta-Spasta<<endl;
            cout<<"\t Total Pastas collection for the day = "<<Tot_pasta<<endl;
            
//            Burgers collection
            cout<<" Number of Burgers we have = "<<Qburger<<endl;
            cout<<" Number of Burgers we gave = "<<Sburger<<endl;
            cout<<" Remaining Burgers = "<<Qburger-Sburger<<endl;
            cout<<"\t Total Burgers collection for the day = "<<Tot_burger<<endl;
            
//            Noodles collection
            cout<<" Number of Noodles we have = "<<Qnoodles<<endl;
            cout<<" Number of Noodles we gave = "<<Snoodles<<endl;
            cout<<" Remaining Noodles = "<<Qnoodles-Snoodles<<endl;
            cout<<"\t Total Noodles collection for the day = "<<Tot_noodles<<endl;
            
//            Shakes collection
            cout<<" Number of Shakes we have = "<<Qshake<<endl;
            cout<<" Number of Shakes we gave = "<<Sshake<<endl;
            cout<<" Remaining Shakes = "<<Qshake-Sshake<<endl;
            cout<<"\t Total Shake collection for the day = "<<Tot_shake<<endl;
            
//            Chicken_rolls collection
            cout<<" Number of Chicken_rolls we have = "<<Qchicken<<endl;
            cout<<" Number of Chicken_rolls we gave = "<<Schicken<<endl;
            cout<<" Remaining Chicken_rolls = "<<Qchicken-Schicken<<endl;
            cout<<"\t Total Chicken_rolls collection for the day = "<<Tot_chicken<<endl;
            
            case 8:
            exit(0);
            
           default:
            cout<<"\t Please select from the numbers mentioned Above ! "<<endl;
                    
    }
          goto m;
}
 
    
    


