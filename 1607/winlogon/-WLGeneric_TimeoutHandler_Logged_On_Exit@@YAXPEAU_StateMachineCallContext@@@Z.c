/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003DEF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall WLGeneric_TimeoutHandler_Logged_On_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
  }
  WaitForInactivityExecuteThread(a1);
}
