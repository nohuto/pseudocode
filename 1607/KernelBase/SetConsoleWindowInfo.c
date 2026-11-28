/*
 * XREFs of SetConsoleWindowInfo @ 0x1800B0180
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleWindowInfo(HANDLE hConsoleOutput, BOOL bAbsolute, const SMALL_RECT *lpConsoleWindow)
{
  NTSTATUS v3; // eax
  _BYTE v5[10]; // [rsp+20h] [rbp-78h] BYREF
  SMALL_RECT v6; // [rsp+2Ah] [rbp-6Eh]

  v5[8] = bAbsolute;
  v6 = *lpConsoleWindow;
  v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v5, 33554446LL, 10);
  if ( v3 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0;
}
