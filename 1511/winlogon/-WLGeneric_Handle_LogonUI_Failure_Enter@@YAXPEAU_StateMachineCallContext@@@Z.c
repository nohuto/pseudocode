/*
 * XREFs of ?WLGeneric_Handle_LogonUI_Failure_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004C6F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Handle_LogonUI_Failure_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
  }
  WlStateMachineSetSignal(MEMORY[0x7FFE02D8] != *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 88LL), 0LL);
}
