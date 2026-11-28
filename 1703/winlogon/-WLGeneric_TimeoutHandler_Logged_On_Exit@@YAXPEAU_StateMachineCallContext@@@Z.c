/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003E670
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_TimeoutHandler_Logged_On_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
  }
  WaitForInactivityExecuteThread(a1);
}
