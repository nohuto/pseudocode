/*
 * XREFs of ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110504
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CE7AC (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010DBD0 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180110718 (-SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  __int64 *appended; // rax
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 result; // rax
  unsigned int v9; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  LPCWSTR v11[4]; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v13[6]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+E0h] [rbp-28h]
  __int64 v17; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v10 = -2LL;
  try
  {
    v2 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    v9 = v2;
    if ( dword_1801CD810 && (qword_1801CD820 & 0x1000000) != 0 && (qword_1801CD828 & 0x1000000) == qword_1801CD828 )
    {
      v11[3] = (LPCWSTR)7;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v11);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v13);
      appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                              (Microsoft::Diagnostics::CWideStringStream *)v13,
                              L"SkipCurrentElementAndDescendants: ",
                              0x22uLL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v11);
      std::wstring::wstring((__int64)pwsz, v13);
      if ( dword_1801CD810 > 5u
        && (qword_1801CD820 & 0x1000000) != 0
        && (qword_1801CD828 & 0x1000000) == qword_1801CD828 )
      {
        v5 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v5 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v5);
        v16 = &v9;
        v17 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1801CD810, &unk_1801728DC, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy(pwsz, 1, 0LL);
      std::wstring::_Tidy(v13, 1, 0LL);
      std::wstring::_Tidy(v11, 1, 0LL);
      v2 = v9;
    }
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v3);
  }
  return result;
}
