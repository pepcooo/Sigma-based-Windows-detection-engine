#include <windows.h>

#include "../include/process-creation-handler.h"

/*
 * Name for the session (utf-16 encoded for W functions from WinAPI)
 */

#define SESSION_NAME L"SigmaDetectionSession";


/*
 * A GUID of Microsoft-Windows-Kernel-Process, provider of info about processes
 */

static const GUID KernelProcessGuid = {
0x22fb2cd6,
0x0e7b,
0x422b,
{0xa0, 0xc7, 0x2f, 0xad, 0x1f, 0xd0, 0xe7, 0x16}
};

