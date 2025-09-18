/*
 * $Id: plainpp.c,v 1.3 1996/03/21 11:05:24 gaertner Exp $
 */

/* a minimal main program for the generated prettyprinter
 */

#include <iostream.h>

#include "Ppparse.h"

int main () {

    Ppparse prettyprinter;
    prettyprinter.prettyprint(&cin,&cout);
    return(0);

}

/*
 * $Log: plainpp.c,v $
 * Revision 1.3  1996/03/21  11:05:24  gaertner
 * Uses new interface to prettyprinter now.
 *
 * Revision 1.2  1996/03/21  09:15:13  gaertner
 * Version before switching to new interface of pretzel 2.0
 *
 * Revision 1.1  1995/07/20  09:40:54  gaertner
 * Initial revision
 *
 *
 */

