/*
 * XREFs of ?WLGeneric_Handle_LogonUI_Failure_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B1E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Handle_LogonUI_Failure_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  WlStateMachineSetSignal(MEMORY[0x7FFE02D8] != *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 88LL), 0LL);
}
