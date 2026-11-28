/*
 * XREFs of ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D7394
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x1800D2C20 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800C208C (-push_back@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?Create@ITrigger@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180101524 (-Create@ITrigger@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::CScenarioDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int v9; // r14d
  unsigned int Element; // ebx
  _QWORD *v11; // rcx
  bool v12; // bl
  bool v13; // bl
  _DWORD *v14; // rax
  unsigned int v15; // ebx
  _QWORD *v16; // rdx
  const GUID *v17; // r8
  const GUID *v18; // r9
  _DWORD *v19; // rax
  unsigned int v20; // ebx
  _QWORD *v21; // rbx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  _DWORD *CurrentFilePosition; // rax
  unsigned int v26; // ebx
  _DWORD *v27; // rax
  int v28; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v30; // [rsp+40h] [rbp-C8h]
  __int64 v31; // [rsp+48h] [rbp-C0h]
  _QWORD v32[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-A0h]
  _QWORD v34[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-80h]
  _QWORD v36[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD pData[4]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v31 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v9 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v33 = 7LL;
      v32[2] = 0LL;
      LOWORD(v32[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v32);
      std::wstring::wstring((char *)v34, (char *)L"trigger");
      v11 = v34;
      if ( v35 >= 8 )
        v11 = (_QWORD *)v34[0];
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(v34, 1, 0LL);
      if ( !v12 )
      {
        if ( a4 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)CurrentFilePosition, 4000LL);
        }
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x30E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy(v32, 1, 0LL);
        return v26;
      }
      v35 = 7LL;
      v34[2] = 0LL;
      LOWORD(v34[0]) = 0;
      std::wstring::wstring((char *)pData, (char *)L"triggername");
      std::wstring::wstring((char *)v36, (char *)&pwsz);
      v13 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v36, pData, v34) == 1;
      std::wstring::_Tidy(v36, 1, 0LL);
      std::wstring::_Tidy(pData, 1, 0LL);
      if ( v13 )
      {
        if ( a4 )
        {
          v14 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v14, 4097LL);
        }
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x2E0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        return v15;
      }
      if ( (unsigned int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) == -2147024270 )
      {
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        goto LABEL_44;
      }
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v32);
      v16 = v32;
      if ( v33 >= 8 )
        v16 = (_QWORD *)v32[0];
      Microsoft::Diagnostics::ITrigger::Create(&v29, v16);
      if ( !v29 )
      {
        if ( a4 )
        {
          v19 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v19, 4045LL);
        }
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FC16, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x2F6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        return v20;
      }
      v21 = (_QWORD *)std::wstring::wstring((__int64)pData, v34);
      std::wstring::operator=(v29 + 10, v21);
      std::wstring::_Tidy(v21, 1, 0LL);
      v22 = (*(__int64 (__fastcall **)(_QWORD *, struct Microsoft::Diagnostics::CXMLFacade *, struct Microsoft::Diagnostics::CParsingErrorInfo *))(*v29 + 136LL))(
              v29,
              a2,
              a4);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v22);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
LABEL_30:
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        return v23;
      }
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::push_back(a3, (__int64 *)&v29);
      v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v23 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x303,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v24);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        goto LABEL_30;
      }
      ++v9;
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      std::wstring::_Tidy(v34, 1, 0LL);
      std::wstring::_Tidy(v32, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      return Element;
    }
LABEL_44:
    if ( v9 )
    {
      result = 0LL;
    }
    else
    {
      if ( a4 )
      {
        v27 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v28);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v27, 4046LL);
      }
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x31E,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                 (const char *)0x64A);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x323,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v7);
  }
  return result;
}
