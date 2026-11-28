/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027F10
 * Callers:
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_ActivationAndNotifyStartShell_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
}
