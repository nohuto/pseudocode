/*
 * XREFs of GenerateConsoleCtrlEvent @ 0x1800C23B0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall GenerateConsoleCtrlEvent(DWORD dwCtrlEvent, DWORD dwProcessGroupId)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v6; // [rsp+28h] [rbp-70h]
  DWORD v7; // [rsp+2Ch] [rbp-6Ch]

  if ( dwCtrlEvent < 2 )
  {
    v6 = dwCtrlEvent;
    v7 = dwProcessGroupId;
    v3 = ConsoleCallServer(0LL, (__int64)v5, 33554433LL, 8);
    v4 = 0;
    if ( v3 >= 0 )
      return 1;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    return v4;
  }
  else
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741811);
    return 0;
  }
}
