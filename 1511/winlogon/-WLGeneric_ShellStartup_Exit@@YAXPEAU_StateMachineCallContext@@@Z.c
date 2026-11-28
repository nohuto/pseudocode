/*
 * XREFs of ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400049C0
 * Callers:
 *     StateMachineRun @ 0x140007570 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_ShellStartup_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 181LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
}
