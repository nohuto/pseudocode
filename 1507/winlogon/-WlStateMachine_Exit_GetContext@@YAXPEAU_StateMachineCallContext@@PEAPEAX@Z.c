/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x14004B8B8
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140039FD4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140045AF0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140045FC0 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x14003A9AC (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_GetContext(struct _StateMachineCallContext *a1, void **a2)
{
  void *i; // rcx
  void *v5; // rax

  for ( i = (void *)*((_QWORD *)a1 + 4); WaitForSingleObject(i, 0x3E8u); i = (void *)*((_QWORD *)a1 + 4) )
  {
    v5 = (void *)*((_QWORD *)a1 + 2);
    *a2 = v5;
    if ( v5 )
      break;
  }
  if ( !*a2 )
    *a2 = (void *)*((_QWORD *)a1 + 2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_4bb29c55f92e67b006de2ae0301e24c2_Traceguids, *a2);
  }
}
