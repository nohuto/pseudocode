/*
 * XREFs of SetConsoleCursorPosition @ 0x18000A1F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v6; // [rsp+28h] [rbp-70h]

  v6 = dwCursorPosition;
  v2 = ConsoleCallServer(hConsoleOutput, v5, 33554442LL, 4LL);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return v3;
}
