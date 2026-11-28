/*
 * XREFs of ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000FE40
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB654 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004E4E0 (-EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::CXMLFacade *a1,
        const wchar_t *a2)
{
  wil *v4; // rcx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 result; // rax
  const wchar_t *v15; // rdx
  __int64 v16; // rdx
  UINT32 cData; // [rsp+20h] [rbp-E8h]
  UINT32 cDataa; // [rsp+20h] [rbp-E8h]
  unsigned int ElementImpl; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  wchar_t *String2[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v23; // [rsp+58h] [rbp-B0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE Src[48]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v27[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *p_ElementImpl; // [rsp+E0h] [rbp-28h]
  __int64 v29; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v20 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(a1);
    *((_WORD *)a1 + 28) = 0;
    if ( dword_180175040 && TlgKeywordOn((TraceLoggingHProvider)&dword_180175040, 0x1000000uLL) )
    {
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, String2);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)Src,
                   L"EnterNextElementCheckName: ",
                   0x1BuLL);
      v6 = (const unsigned __int16 *)String2;
      if ( v23 >= 8 )
        v6 = String2[0];
      Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v6, v22);
      std::wstring::wstring(pwsz, Src);
      if ( dword_180175040 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180175040, 0x1000000uLL) )
      {
        v8 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v8 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v8);
        p_ElementImpl = &ElementImpl;
        v29 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_180175040, &unk_18012E2FF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v7) = 1;
      std::wstring::_Tidy(pwsz, v7, 0LL);
      LOBYTE(v9) = 1;
      std::wstring::_Tidy(Src, v9, 0LL);
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(String2, v10, 0LL);
    }
    if ( !ElementImpl )
    {
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, String2);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x124,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName,
          cDataa);
        LOBYTE(v13) = 1;
        std::wstring::_Tidy(String2, v13, 0LL);
        return v12;
      }
      v15 = (const wchar_t *)String2;
      if ( v23 >= 8 )
        v15 = String2[0];
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(const wchar_t **)a2;
      if ( _wcsicmp(a2, v15) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x127,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL,
          cDataa);
        LOBYTE(v16) = 1;
        std::wstring::_Tidy(String2, v16, 0LL);
        return 2147943026LL;
      }
      if ( v23 >= 8 )
        operator delete(String2[0]);
    }
    result = ElementImpl;
  }
  catch ( ... )
  {
    ElementImpl = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)ElementImpl,
      cData);
    return ElementImpl;
  }
  return result;
}
