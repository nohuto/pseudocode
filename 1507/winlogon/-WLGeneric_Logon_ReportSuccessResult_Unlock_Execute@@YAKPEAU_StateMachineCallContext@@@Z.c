/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040C60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  return Logon_ReportSuccessResult(a1, 1);
}
