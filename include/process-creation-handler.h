#ifndef PROCESS_CREATION_HANDLER_H
#define PROCESS_CREATION_HANDLER_H

/*
 * Start Event Tracing for Windows session
 * returns 0 on success
 */
int pch_run(void);


/*
 * Terminate the ETW session
 */
void pch_stop(void);

#endif