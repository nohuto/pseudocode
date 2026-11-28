/*
 * XREFs of ?Execute@CRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085360
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18018E94C (-LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStri.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRADARActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  const char *v10; // r9
  unsigned int v12; // [rsp+30h] [rbp-78h]
  _BYTE v14[48]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v14);
    if ( *(_BYTE *)(a1 + 112) )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v14,
                   L"-wait ",
                   6uLL);
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L" ", 1uLL);
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v14,
      L"-watson",
      7uLL);
    Microsoft::Diagnostics::CRADARActionDef::LaunchRADARProcess(a3, a4, a1 + 72, v14, a1 + 104);
    std::wstring::_Tidy_deallocate_only((__int64)v14);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x49,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            v10);
    std::wstring::_Tidy_deallocate_only(a2);
    return v12;
  }
  std::wstring::_Tidy_deallocate_only(a2);
  return 0LL;
}
