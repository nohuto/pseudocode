/*
 * XREFs of SetConsoleCP @ 0x1800C2690
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCP(UINT wCodePageID)
{
  BOOL v1; // ebx
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v5; // [rsp+28h] [rbp-70h]
  char v6; // [rsp+2Ch] [rbp-6Ch]

  v1 = 0;
  v5 = wCodePageID;
  v6 = 0;
  v2 = ConsoleCallServer(0LL, (__int64)v4, 33554436LL, 8);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return v1;
}
