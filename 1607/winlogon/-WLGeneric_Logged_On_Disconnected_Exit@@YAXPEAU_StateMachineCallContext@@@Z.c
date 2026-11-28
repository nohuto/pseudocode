/*
 * XREFs of ?WLGeneric_Logged_On_Disconnected_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140045010
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Disconnected_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
}
