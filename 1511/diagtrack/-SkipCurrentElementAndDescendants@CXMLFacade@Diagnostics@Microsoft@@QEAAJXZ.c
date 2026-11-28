/*
 * XREFs of ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180011D18
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180010C78 (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 * Callees:
 *     ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180011ED4 (-SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  wil *v2; // rcx
  unsigned int v3; // r9d
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rdx
  const WCHAR *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-E8h]
  unsigned int v12; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v16; // [rsp+58h] [rbp-B0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE Src[48]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v20[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *v21; // [rsp+E0h] [rbp-28h]
  __int64 v22; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v13 = -2LL;
  try
  {
    v3 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    v12 = v3;
    if ( dword_180175040 && TlgKeywordOn((TraceLoggingHProvider)&dword_180175040, 0x1000000uLL) )
    {
      v16 = 7LL;
      v15 = 0LL;
      LOWORD(v14[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v14);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)Src,
                   L"SkipCurrentElementAndDescendants: ",
                   0x22uLL);
      v5 = (const unsigned __int16 *)v14;
      if ( v16 >= 8 )
        v5 = v14[0];
      Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v5, v15);
      std::wstring::wstring(pwsz, Src);
      if ( dword_180175040 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180175040, 0x1000000uLL) )
      {
        v7 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v7);
        v21 = &v12;
        v22 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_180175040, &unk_18012E2FF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v6) = 1;
      std::wstring::_Tidy(pwsz, v6, 0LL);
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(Src, v8, 0LL);
      LOBYTE(v9) = 1;
      std::wstring::_Tidy(v14, v9, 0LL);
      v3 = v12;
    }
    result = v3;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v12,
      cData);
    return v12;
  }
  return result;
}
