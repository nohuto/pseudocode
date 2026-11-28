/*
 * XREFs of ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180011270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180191B94 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x18019211C (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180192424 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::Execute(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  int ServiceProcessId; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // [rsp+20h] [rbp-88h]
  unsigned __int64 v17[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x8007010BLL,
      v16);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x80070057LL,
      v16);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v8 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(this);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x32,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v8);
      std::wstring::~wstring(a2);
      return v9;
    }
  }
  else if ( *((_QWORD *)this + 15) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    ServiceProcessId = Microsoft::Diagnostics::GetProcessDumpActionDef::GetServiceProcessId(this, a3, v17);
    v11 = ServiceProcessId;
    if ( ServiceProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)ServiceProcessId);
      std::wstring::~wstring(v17);
      std::wstring::~wstring(a2);
      return v11;
    }
    v12 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(this, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x38,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::~wstring(v17);
      std::wstring::~wstring(a2);
      return v13;
    }
    std::wstring::~wstring(v17);
  }
  else
  {
    v14 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(this, a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::~wstring(a2);
      return v15;
    }
  }
  std::wstring::~wstring(a2);
  return 0LL;
}
