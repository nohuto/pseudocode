/*
 * XREFs of ?WLGeneric_Handle_LogonUI_Failure_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140064CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Handle_LogonUI_Failure_Enter(struct _StateMachineCallContext *a1)
{
  BOOL v2; // ebx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v2 = !CSession::IsBoundToConsole(*(CSession **)(*((_QWORD *)a1 + 1) + 16LL));
  WlStateMachineSetSignal(v2, 0LL);
}
