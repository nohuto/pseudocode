/*
 * XREFs of SetConsoleActiveScreenBuffer @ 0x1800C53D0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleActiveScreenBuffer(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  _BYTE v4[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554434LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return v2;
}
