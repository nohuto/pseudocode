/*
 * XREFs of SetTEBLangID @ 0x18002D6DC
 * Callers:
 *     ConsoleCommitState @ 0x18002C5A8 (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x18002CF7C (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1800C54D0 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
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
