/*
 * XREFs of SetConsoleOutputCP @ 0x1800B0020
 * Callers:
 *     <none>
 * Callees:
 *     SetTEBLangID @ 0x18001D0F4 (SetTEBLangID.c)
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleOutputCP(UINT wCodePageID)
{
  NTSTATUS v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v4; // [rsp+28h] [rbp-70h]
  char v5; // [rsp+2Ch] [rbp-6Ch]

  v4 = wCodePageID;
  v5 = 1;
  v1 = ConsoleCallServer(0LL, (__int64)v3, 33554436LL, 8);
  if ( v1 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
    return 0;
  }
  else
  {
    SetTEBLangID();
    return 1;
  }
}
