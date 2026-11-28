/*
 * XREFs of ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004910
 * Callers:
 *     StateMachineRun @ 0x140007570 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logon_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  Checking_LastLogonPolicy(a1, 0);
}
