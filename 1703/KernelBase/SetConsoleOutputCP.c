/*
 * XREFs of SetConsoleOutputCP @ 0x1800C2740
 * Callers:
 *     <none>
 * Callees:
 *     SetTEBLangID @ 0x18000C7A4 (SetTEBLangID.c)
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleOutputCP(UINT wCodePageID)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  NTSTATUS v3; // edi
  _DWORD v5[3]; // [rsp+20h] [rbp-78h] BYREF
  char v6; // [rsp+2Ch] [rbp-6Ch]

  v5[2] = wCodePageID;
  v6 = 1;
  v1 = ConsoleCallServer(0LL, (__int64)v5, 33554436LL, 8);
  v2 = 0;
  v3 = v1;
  if ( v1 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  else
    SetTEBLangID();
  LOBYTE(v2) = v3 >= 0;
  return v2;
}
