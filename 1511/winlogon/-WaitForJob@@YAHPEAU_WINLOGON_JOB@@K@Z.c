/*
 * XREFs of ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C5C8
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A120 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A5D0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003AD80 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046E30 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x1400474BC (-WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140026D00 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x140026D24 (-JobManagerpLock@@YAKXZ.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14003BC80 (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     WPP_SF_ql @ 0x14003C8DC (WPP_SF_ql.c)
 *     WPP_SF_qql @ 0x14003C930 (WPP_SF_qql.c)
 */

__int64 __fastcall WaitForJob(struct _WINLOGON_JOB *a1, DWORD a2, __int64 a3)
{
  DWORD v3; // edi
  HANDLE NextProcessFromJob; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  DWORD TickCount; // ebp
  DWORD v9; // ebx
  DWORD v10; // r15d

  v3 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, a3, *((_QWORD *)a1 + 3), a2);
  }
  while ( 1 )
  {
    JobManagerpLock();
    if ( !JobManagerIsStarted )
    {
      JobManagerpUnlock();
      return 1LL;
    }
    NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
    JobManagerpUnlock();
    if ( !NextProcessFromJob )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids,
          *((_QWORD *)a1 + 3));
      }
      return 1LL;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_qql(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, NextProcessFromJob, *((_QWORD *)a1 + 3), v3);
    }
    TickCount = GetTickCount();
    v9 = WaitForSingleObjectEx(NextProcessFromJob, v3, 0);
    v10 = GetTickCount();
    CloseHandle(NextProcessFromJob);
    if ( v9 == 258 || v3 <= v10 - TickCount )
      break;
    if ( v3 != -1 )
      v3 += TickCount - v10;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      (__int64)&WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids,
      *((_QWORD *)a1 + 3));
  }
  return 0LL;
}
