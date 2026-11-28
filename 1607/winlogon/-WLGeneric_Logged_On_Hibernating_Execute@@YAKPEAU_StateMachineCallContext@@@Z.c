/*
 * XREFs of ?WLGeneric_Logged_On_Hibernating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046FF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Hibernating_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_e8f7142b1a2a3a95bfc64e448e4fe087_Traceguids);
  }
  return 0LL;
}
