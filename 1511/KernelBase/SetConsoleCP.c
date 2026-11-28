/*
 * XREFs of SetConsoleCP @ 0x1800B1080
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002C318 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCP(UINT wCodePageID)
{
  NTSTATUS v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v4; // [rsp+28h] [rbp-70h]
  char v5; // [rsp+2Ch] [rbp-6Ch]

  v4 = wCodePageID;
  v5 = 0;
  v1 = ConsoleCallServer(0LL, (__int64)v3, 33554436LL, 8);
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
