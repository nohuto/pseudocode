/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140041F70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Unlock_ReportFailedResult_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
