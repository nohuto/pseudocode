/*
 * XREFs of ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D690
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400624EC (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_Logon_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx
  __int64 v5; // r9

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(CUser **)(v2 + 24);
  v4 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  if ( *v4 == -1 )
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  if ( *v4 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0LL, 0LL);
      return;
    }
    if ( (CSession **)v5 != &WPP_GLOBAL_Control && (*(_DWORD *)(v5 + 28) & 0x1000) != 0 && *(_BYTE *)(v5 + 25) >= 4u )
      WPP_SF_(*(_QWORD *)(v5 + 16), 82LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  if ( qword_140097430 )
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
}
