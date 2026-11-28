/*
 * XREFs of ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016F344
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18011FF24 (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016CAEC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016F52C (-SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  const char *v2; // r9
  unsigned int v3; // r10d
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v5; // rdx
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 result; // rax
  unsigned int v10; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-E0h]
  unsigned __int16 *v12[2]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v14; // [rsp+58h] [rbp-C0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-B8h] BYREF
  const void *v16[6]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+D0h] [rbp-48h] BYREF
  unsigned int *v19; // [rsp+E0h] [rbp-38h]
  __int64 v20; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v11 = -2LL;
  try
  {
    v10 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18024A1D0, 0, 0x1000000uLL) )
    {
      v13 = 0LL;
      v14 = 7LL;
      LOWORD(v12[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, (char *)v12);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v16);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v16,
                   L"SkipCurrentElementAndDescendants: ",
                   0x22uLL);
      v5 = (unsigned __int16 *)v12;
      if ( v14 >= 8 )
        v5 = v12[0];
      Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v5, v13);
      std::wstring::wstring((const void **)pwsz, v16);
      if ( dword_18024A1D0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A1D0, 0x1000000uLL) )
      {
        v6 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v6 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v6);
        v19 = &v10;
        v20 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18024A1D0, &unk_1801D3A92, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
      std::wstring::_Tidy_deallocate_only((__int64)v12);
      v3 = v10;
    }
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
