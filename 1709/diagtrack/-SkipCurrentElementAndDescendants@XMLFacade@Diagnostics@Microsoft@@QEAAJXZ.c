/*
 * XREFs of ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801776CC
 * Callers:
 *     ?Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E2DE0 (-Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801785C4 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801778B0 (-SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::XMLFacade *this)
{
  const char *v2; // r9
  unsigned int v3; // r10d
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v5; // rdx
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 result; // rax
  unsigned int v10; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v14; // [rsp+58h] [rbp-B0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v16[48]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *v19; // [rsp+E0h] [rbp-28h]
  __int64 v20; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v11 = -2LL;
  try
  {
    v10 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18026C0E0, 0, 8uLL) )
    {
      v13 = 0LL;
      v14 = 7LL;
      LOWORD(v12[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, (char *)v12);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v16,
                   L"SkipCurrentElementAndDescendants: ",
                   0x22uLL);
      v5 = (const unsigned __int16 *)v12;
      if ( v14 >= 8 )
        v5 = v12[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, v5, v13);
      std::wstring::wstring((__int64)pwsz);
      if ( dword_18026C0E0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18026C0E0, 8uLL) )
      {
        v6 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v6 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v6);
        v19 = &v10;
        v20 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18026C0E0, &unk_1801EBE41, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v12);
      v3 = v10;
    }
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x174,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
