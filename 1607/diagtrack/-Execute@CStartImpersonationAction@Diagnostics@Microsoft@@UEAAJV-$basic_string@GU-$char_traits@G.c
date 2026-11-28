/*
 * XREFs of ?Execute@CStartImpersonationAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TryImpersonateFromRpc@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F944 (-TryImpersonateFromRpc@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenar.c)
 *     ?TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013FA50 (-TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightS.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationAction::Execute(
        Microsoft::Diagnostics::CStartImpersonationAction *a1,
        _QWORD *a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        __int64 a4,
        struct Microsoft::Diagnostics::EscalationWorkItemState *a5)
{
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
  if ( *((_QWORD *)a3 + 15) )
  {
    v9 = Microsoft::Diagnostics::CStartImpersonationAction::TryImpersonateFromRpc(a1, a3, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v10;
    }
  }
  else
  {
    v7 = Microsoft::Diagnostics::CStartImpersonationAction::TryImpersonateFromTriggers(a1, a3, a5);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)v7);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v8;
    }
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
