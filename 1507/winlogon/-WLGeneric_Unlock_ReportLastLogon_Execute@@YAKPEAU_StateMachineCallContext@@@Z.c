/*
 * XREFs of ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D330
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportLastLogon_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  return ReportLastLogon(a1, 0);
}
