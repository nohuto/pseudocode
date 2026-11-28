/*
 * XREFs of SetConsoleCursorPosition @ 0x18001C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v5; // [rsp+28h] [rbp-70h]

  v5 = dwCursorPosition;
  v2 = ConsoleCallServer(hConsoleOutput, v4, 33554442LL, 4LL);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
