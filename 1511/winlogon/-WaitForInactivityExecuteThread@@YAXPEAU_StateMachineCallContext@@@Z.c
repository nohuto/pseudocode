/*
 * XREFs of ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003B164
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003A570 (-WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003ABD0 (-WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003B110 (-WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003BB78 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C448 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004CC98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x14004CCF4 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 */

void __fastcall WaitForInactivityExecuteThread(struct _StateMachineCallContext *a1)
{
  struct _WINLOGON_JOB *v1; // rbx
  DWORD v3; // edx
  DWORD v4; // eax
  DWORD LastError; // eax
  struct _WINLOGON_JOB *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    if ( !v1 )
    {
      WlStateMachine_Exit_GetContext(a1, (void **)&v6);
      v1 = v6;
      if ( !v6 )
        goto LABEL_12;
    }
    if ( *((_DWORD *)a1 + 17) == 19 )
      WlStateMachine_Execute_SetContext(a1, 0LL);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v1);
    }
    TerminateJob(v1, 0);
    if ( v1 )
      v3 = -1;
    else
LABEL_12:
      v3 = 2000;
    v4 = WaitForSingleObject(*((HANDLE *)a1 + 4), v3);
    if ( v4 == -1 )
      break;
    if ( v4 != 258 )
      goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, LastError);
  }
LABEL_20:
  if ( v1 )
    DeletepJob(&v6, 0);
}
