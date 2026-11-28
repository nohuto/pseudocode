/*
 * XREFs of ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038250
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_ChangeUnlock_ReportResult_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_60194c042b9c38e71b5b5a825c743883_Traceguids);
  }
  return Change_ReportResult(a1, 0);
}
