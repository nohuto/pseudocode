/*
 * XREFs of ?Execute@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180015250
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  const char *v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-68h]
  unsigned __int64 v12[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::wstring::wstring((char *)v12, L"-enable");
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(a3, a4, a1 + 72, v12, 0LL);
    std::wstring::~wstring(v12);
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x32,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\enableradaraction.cpp",
            v8);
    std::wstring::~wstring(a2);
    return v10;
  }
  std::wstring::~wstring(a2);
  return 0LL;
}
