/*
 * XREFs of SetTEBLangID @ 0x18001D0F4
 * Callers:
 *     ConsoleCommitState @ 0x18001C540 (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x18001C998 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1800B0020 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

void SetTEBLangID()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = ConsoleCallServer(0LL, v1, 16777224LL, 2LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
