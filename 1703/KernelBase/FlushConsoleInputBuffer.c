/*
 * XREFs of FlushConsoleInputBuffer @ 0x180076630
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall FlushConsoleInputBuffer(HANDLE hConsoleInput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  _BYTE v4[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v4, 33554435LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return v2;
}
