/*
 * XREFs of ?Execute@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800854B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18018E94C (-LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStri.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CEnableRADARActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-68h]
  const void *Src[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::wstring::wstring(Src, L"-enable");
    Microsoft::Diagnostics::CRADARActionDef::LaunchRADARProcess(a3, a4, a1 + 72, Src, 0LL);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x3F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\enableradaraction.cpp",
            v8);
    std::wstring::_Tidy_deallocate_only(a2);
    return v10;
  }
  std::wstring::_Tidy_deallocate_only(a2);
  return 0LL;
}
