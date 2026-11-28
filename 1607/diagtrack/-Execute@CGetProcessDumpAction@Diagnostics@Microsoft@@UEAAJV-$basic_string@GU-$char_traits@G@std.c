/*
 * XREFs of ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180123330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122D64 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@0PEAVCWideStringStream@23@@Z @ 0x180123150 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?GetServiceProcessId@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123720 (-GetServiceProcessId@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::Execute(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        _QWORD *a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        struct Microsoft::Diagnostics::CWideStringStream *a4)
{
  int v9; // eax
  unsigned int v10; // edi
  int ServiceProcessId; // eax
  unsigned int v12; // r14d
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  _QWORD v17[4]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942667LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v9 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName(this, (__int64)a2, a3, a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v10;
    }
  }
  else if ( *((_QWORD *)this + 15) )
  {
    v17[3] = 7LL;
    v17[2] = 0LL;
    LOWORD(v17[0]) = 0;
    ServiceProcessId = Microsoft::Diagnostics::CGetProcessDumpAction::GetServiceProcessId(this, a3, v17);
    v12 = ServiceProcessId;
    if ( ServiceProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)ServiceProcessId);
      std::wstring::_Tidy(v17, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v12;
    }
    v13 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(this, (__int64)a2, a3, v17, a4);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v13);
      std::wstring::_Tidy(v17, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v14;
    }
    std::wstring::_Tidy(v17, 1, 0LL);
  }
  else
  {
    v15 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(
            this,
            (__int64)a2,
            a3,
            (_QWORD *)this + 17,
            a4);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v16;
    }
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
