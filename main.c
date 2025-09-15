/*******************************************************************************
  Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This file contains the "main" function for a project.

  Description:
    This file contains the "main" function for a project.  The
    "main" function calls the "SYS_Initialize" function to initialize the state
    machines of all modules in the system
 *******************************************************************************/

// *****************************************************************************
// *****************************************************************************
// Section: Included Files
// *****************************************************************************
// *****************************************************************************

#include <stddef.h>                     // Defines NULL
#include <stdbool.h>                    // Defines true
#include <stdlib.h>                     // Defines EXIT_FAILURE
#include "definitions.h"                // SYS function prototypes
#include "../src/config/default/peripheral/spi/spi_master/plib_spi1_master.h"
//#include "mcp2515.h"

//#include <stdio.h>
//#include <iostream>
//#include <string>
//using namespace std;
#include "test.h"

// *****************************************************************************
// *****************************************************************************
// Section: Main Entry Point
// *****************************************************************************
// *****************************************************************************


TES test;


int main ( void )
{
    /* Initialize all modules */
    SYS_Initialize ( NULL );
    
    CORETIMER_Start();
    SPI1_Initialize();
    
    static uint8_t temp;
    temp = 255;
    temp = 100;

    while ( true )
    {
        /* Maintain state machines of all polled MPLAB Harmony modules. */
        SYS_Tasks ( );
        printf("Hello World\r\n");
        CORETIMER_DelayMs(1000);
        test.print_result();
        test.setinput();
    }

    /* Execution should not come here during normal operation */

    return ( EXIT_FAILURE );
}


/*******************************************************************************
 End of File
*/


