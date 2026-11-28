/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140004950
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004910 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140041860 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14004B138 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  _QWORD *v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( a2 )
    v3 = (CUser *)v2[4];
  else
    v3 = (CUser *)v2[3];
  v4 = (_DWORD *)(v2[1] + 88LL);
  if ( *v4 == -1 )
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (unsigned int *)(v2[1] + 88LL));
  if ( *v4 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
  }
  if ( qword_140079D30 )
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
}
