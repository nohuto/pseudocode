/*
 * XREFs of ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x14004ADAC
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x140049A60 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040068 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

__int64 __fastcall WaitForBackupRestoreWizard(struct _WINLOGON_JOB **a1, __int64 a2, __int64 a3)
{
  DWORD LastError; // ebx
  DWORD ExitCode; // [rsp+38h] [rbp+10h] BYREF

  LastError = 0;
  ExitCode = 0;
  WaitForJob(*a1, 0xFFFFFFFF, a3);
  if ( GetExitCodeProcess(*((HANDLE *)*a1 + 4), &ExitCode) )
  {
    ExitCode = 0;
  }
  else
  {
    LastError = GetLastError();
    ExitCode = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_251148b19013379de4e188cf4fd5be99_Traceguids,
        LastError);
      return ExitCode;
    }
  }
  return LastError;
}
