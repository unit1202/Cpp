/********************************************
La fonction main() : entrée du programme
********************************************

int main()       // tête ou entrée du programme,  
{                // ouverture bloc des instructions du programme 

   /* valeur de retour de la fonction main qui indique un bon
      déroulement du programme. *
    return 0;

}                  // fermeture bloc des instructions du 
                   // programme
/********************************************
"Hello world !" en C
*********************************************
#include <stdio.h>        // pour accès à la fonction printf() 

int main()                // entrée du programme, 
{                         // ouverture bloc dinstructions 

    /* appel de la fonction printf() qui affiche la chaîne
    de caractères passée en paramètre *
    printf("Hello word !");

    /* valeur de retour de la fonction main qui indique un bon
    déroulement du programme.*
    return 0;

}                         // fermeture bloc dinstructions
/********************************************
"Hello world !"en C++
*********************************************
#include <iostream>  
using namespace std;

int main()
{
    cout << "Hello world!" << endl;

    return 0;
}
/********************************************
Espace de noms et instruction using
*********************************************
#include <iostream>  

int main()
{
    std::cout << "Hello world!" << std::endl;

    return 0;
}
*/
/********************************************
#include <iostream>  

int main()
{
    using namespace std;

    cout << "Hello world!" << endl;

    return 0;
}

/********************************************/
#include <iostream> 

using std::cout; // permet d'utiliser cout plutôt que std::cout
using std::endl; // permet d'utiliser endl plutôt que std::endl

int main()
{
    cout << "coucou" << endl;

    std::cin.get();
    return 0;
}
/********************************************
namespace N1 {
    int val;
}
using namespace N1;

namespace N2 {
    int val;
}
using namespace N2;

int main()
{
    val = 10;	// val est ambigu
    return 0;
}
/*********************************************
namespace N1 {
    int val;
}
namespace N2 {
    int val;
}

int main()
{
    N1::val = 10;  // val de N1
    N2::val = 20;  // val de N2
    return 0;
}
*/
