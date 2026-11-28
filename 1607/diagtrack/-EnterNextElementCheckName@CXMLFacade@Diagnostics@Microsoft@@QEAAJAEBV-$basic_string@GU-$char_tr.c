/*
 * XREFs of ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010F1E0
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D5098 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D6118 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D6BC8 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F4D4 (-EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::CXMLFacade *a1,
        _QWORD *a2)
{
  unsigned int ElementImpl; // r8d
  const char *v5; // r9
  __int64 *appended; // rax
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-E0h]
  _QWORD v15[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-C8h]
  __int64 v17; // [rsp+58h] [rbp-C0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v19[6]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v21[16]; // [rsp+D0h] [rbp-48h] BYREF
  unsigned int *v22; // [rsp+E0h] [rbp-38h]
  __int64 v23; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v14 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(a1);
    v13 = ElementImpl;
    *((_WORD *)a1 + 28) = 0;
    if ( dword_1801CD810 && (qword_1801CD820 & 0x1000000) != 0 && (qword_1801CD828 & 0x1000000) == qword_1801CD828 )
    {
      v17 = 7LL;
      v16 = 0LL;
      LOWORD(v15[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, v15);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
      appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                              (Microsoft::Diagnostics::CWideStringStream *)v19,
                              L"EnterNextElementCheckName: ",
                              0x1BuLL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v15);
      std::wstring::wstring((__int64)pwsz, v19);
      if ( dword_1801CD810 > 5u
        && (qword_1801CD820 & 0x1000000) != 0
        && (qword_1801CD828 & 0x1000000) == qword_1801CD828 )
      {
        v7 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v7);
        v22 = &v13;
        v23 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1801CD810, &unk_1801728DC, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy(pwsz, 1, 0LL);
      std::wstring::_Tidy(v19, 1, 0LL);
      std::wstring::_Tidy(v15, 1, 0LL);
      ElementImpl = v13;
    }
    if ( !ElementImpl )
    {
      v17 = 7LL;
      v16 = 0LL;
      LOWORD(v15[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, v15);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v15, 1, 0LL);
        return v11;
      }
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      if ( (unsigned int)_o__wcsicmp(a2) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL);
        std::wstring::_Tidy(v15, 1, 0LL);
        return 2147943026LL;
      }
      std::wstring::_Tidy(v15, 1, 0LL);
      ElementImpl = v13;
    }
    result = ElementImpl;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v5);
  }
  return result;
}
