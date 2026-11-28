/*
 * XREFs of ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E0D4
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x18012773C (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180128740 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801291EC (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016E398 (-EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::CXMLFacade *a1,
        _QWORD *a2)
{
  const char *v4; // r9
  unsigned int v5; // r10d
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned __int16 **v14; // rdx
  unsigned int ElementImpl; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-E0h]
  unsigned __int16 *v17[2]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v19; // [rsp+58h] [rbp-C0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-B8h] BYREF
  const void *v21[6]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v23[16]; // [rsp+D0h] [rbp-48h] BYREF
  unsigned int *p_ElementImpl; // [rsp+E0h] [rbp-38h]
  __int64 v25; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v16 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(a1);
    *((_WORD *)a1 + 28) = 0;
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18024A1D0, 0, 0x1000000uLL) )
    {
      v18 = 0LL;
      v19 = 7LL;
      LOWORD(v17[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, v17);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v21);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v21,
                   L"EnterNextElementCheckName: ",
                   0x1BuLL);
      v7 = (unsigned __int16 *)v17;
      if ( v19 >= 8 )
        v7 = v17[0];
      Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v7, v18);
      std::wstring::wstring((const void **)pwsz, v21);
      if ( dword_18024A1D0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A1D0, 0x1000000uLL) )
      {
        v8 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v8 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v8);
        p_ElementImpl = &ElementImpl;
        v25 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18024A1D0, &unk_1801D3A92, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      std::wstring::_Tidy_deallocate_only((__int64)v21);
      std::wstring::_Tidy_deallocate_only((__int64)v17);
      v5 = ElementImpl;
    }
    if ( !v5 )
    {
      v18 = 0LL;
      v19 = 7LL;
      LOWORD(v17[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, v17);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x10E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v17);
        return v12;
      }
      v14 = v17;
      if ( v19 >= 8 )
        v14 = (unsigned __int16 **)v17[0];
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      if ( (unsigned int)_o__wcsicmp(a2, v14) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL);
        std::wstring::_Tidy_deallocate_only((__int64)v17);
        return 2147943026LL;
      }
      std::wstring::_Tidy_deallocate_only((__int64)v17);
      v5 = ElementImpl;
    }
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x116,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
