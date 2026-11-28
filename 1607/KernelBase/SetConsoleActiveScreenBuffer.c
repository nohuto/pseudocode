/*
 * XREFs of SetConsoleActiveScreenBuffer @ 0x1800AFF40
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleActiveScreenBuffer(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  _BYTE v3[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v3, 33554434LL, 0);
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
