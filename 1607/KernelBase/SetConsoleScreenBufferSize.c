/*
 * XREFs of SetConsoleScreenBufferSize @ 0x1800B0130
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferSize(HANDLE hConsoleOutput, COORD dwSize)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v5; // [rsp+28h] [rbp-70h]

  v5 = dwSize;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554441LL, 4);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
