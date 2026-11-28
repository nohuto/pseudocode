/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028AE0
 * Callers:
 *     StateMachineRun @ 0x14001AC60 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_ActivationAndNotifyStartShell_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA5u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
}
