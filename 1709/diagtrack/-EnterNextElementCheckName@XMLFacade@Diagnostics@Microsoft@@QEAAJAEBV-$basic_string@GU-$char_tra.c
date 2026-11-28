/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176460
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800E2284 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@W4ActionExecutionType@@PEAVParsingErrorInfo@23@@Z @ 0x1800F0664 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F1654 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F210C (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F2FF4 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180176720 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::XMLFacade *a1,
        const wchar_t *a2)
{
  const char *v4; // r9
  unsigned int v5; // r10d
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  unsigned int ElementImpl; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v17[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v18[2]; // [rsp+50h] [rbp-B8h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[48]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *p_ElementImpl; // [rsp+E0h] [rbp-28h]
  __int64 v24; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v16 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *((_WORD *)a1 + 28) = 0;
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18026C0E0, 0, 8uLL) )
    {
      v18[0] = 0LL;
      v18[1] = 7LL;
      LOWORD(v17[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v17);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v20);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v20,
                   L"EnterNextElementCheckName: ",
                   0x1BuLL);
      v7 = (const unsigned __int16 *)v17;
      if ( v18[1] >= 8 )
        v7 = v17[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, v7, v18[0]);
      std::wstring::wstring((__int64)pwsz);
      if ( dword_18026C0E0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18026C0E0, 8uLL) )
      {
        v8 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v8 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v8);
        p_ElementImpl = &ElementImpl;
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18026C0E0, &unk_1801EBE41, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v17);
      v5 = ElementImpl;
    }
    if ( !v5 )
    {
      *(__m128i *)v18 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v17[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v17);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x102,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v17);
        return v12;
      }
      v14 = (const wchar_t *)v17;
      if ( v18[1] >= 8 )
        v14 = v17[0];
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(const wchar_t **)a2;
      if ( _o__wcsicmp(a2, v14) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL);
        std::wstring::_Tidy_deallocate((__int64)v17);
        return 2147943026LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v17);
      v5 = ElementImpl;
    }
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
