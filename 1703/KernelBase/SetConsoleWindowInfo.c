/*
 * XREFs of SetConsoleWindowInfo @ 0x1800C28D0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleWindowInfo(HANDLE hConsoleOutput, BOOL bAbsolute, const SMALL_RECT *lpConsoleWindow)
{
  BOOL v3; // ebx
  NTSTATUS v4; // eax
  _BYTE v6[10]; // [rsp+20h] [rbp-78h] BYREF
  SMALL_RECT v7; // [rsp+2Ah] [rbp-6Eh]

  v3 = 0;
  v6[8] = bAbsolute;
  v7 = *lpConsoleWindow;
  v4 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v6, 33554446LL, 10);
  if ( v4 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v4);
  return v3;
}
