/*
 * XREFs of ?Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404 (-DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$c.c)
 *     ?DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@0PEAVCWideStringStream@23@@Z @ 0x18017F974 (-DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetServiceProcessId@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18017FC68 (-GetServiceProcessId@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@A.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::Execute(
        Microsoft::Diagnostics::CGetProcessDumpActionDef *this,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  int ServiceProcessId; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  _WORD v16[8]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+58h] [rbp-50h]
  __int64 v18; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942667LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942487LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v8 = Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByName(this);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x40,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v8);
      std::wstring::_Tidy_deallocate_only(a2);
      return v9;
    }
  }
  else if ( *((_QWORD *)this + 15) )
  {
    v17 = 0LL;
    v18 = 7LL;
    v16[0] = 0;
    ServiceProcessId = Microsoft::Diagnostics::CGetProcessDumpActionDef::GetServiceProcessId(this, a3, v16);
    v11 = ServiceProcessId;
    if ( ServiceProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x45,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)ServiceProcessId);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
      std::wstring::_Tidy_deallocate_only(a2);
      return v11;
    }
    v12 = Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByPID(this, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
      std::wstring::_Tidy_deallocate_only(a2);
      return v13;
    }
    std::wstring::_Tidy_deallocate_only((__int64)v16);
  }
  else
  {
    v14 = Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByPID(this, a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::_Tidy_deallocate_only(a2);
      return v15;
    }
  }
  std::wstring::_Tidy_deallocate_only(a2);
  return 0LL;
}
