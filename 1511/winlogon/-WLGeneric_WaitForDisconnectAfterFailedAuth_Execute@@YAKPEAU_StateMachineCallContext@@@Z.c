/*
 * XREFs of ?WLGeneric_WaitForDisconnectAfterFailedAuth_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_WaitForDisconnectAfterFailedAuth_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Au, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  return 0LL;
}
