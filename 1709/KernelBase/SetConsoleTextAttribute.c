/*
 * XREFs of SetConsoleTextAttribute @ 0x18002AE30
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  WORD v6; // [rsp+28h] [rbp-70h]

  v6 = wAttributes;
  v2 = ConsoleCallServer(hConsoleOutput, v5, 33554445LL, 2LL);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return v3;
}
