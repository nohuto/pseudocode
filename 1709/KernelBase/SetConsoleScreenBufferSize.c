/*
 * XREFs of SetConsoleScreenBufferSize @ 0x1800C5610
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferSize(HANDLE hConsoleOutput, COORD dwSize)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v6; // [rsp+28h] [rbp-70h]

  v6 = dwSize;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v5, 33554441LL, 4);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return v3;
}
