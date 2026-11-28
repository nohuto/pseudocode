/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F3790
 * Callers:
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x1800EE094 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BFECC (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801776A8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int v9; // r14d
  unsigned int Element; // ebx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  bool v14; // bl
  _DWORD *v15; // rax
  unsigned int v16; // ebx
  _QWORD *v17; // rdx
  _DWORD *v18; // rax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // eax
  _DWORD *CurrentFilePosition; // rax
  unsigned int v26; // ebx
  _DWORD *v27; // rax
  __int64 v28; // [rsp+30h] [rbp-C8h] BYREF
  int v29; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-B8h]
  _QWORD v31[3]; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-98h]
  _QWORD v33[3]; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-78h]
  char v35[32]; // [rsp+88h] [rbp-70h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v9 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v31[2] = 0LL;
      v32 = 7LL;
      LOWORD(v31[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v31);
      std::wstring::wstring((char *)v33, L"trigger");
      v11 = (const wchar_t *)v31;
      if ( v32 >= 8 )
        v11 = (const wchar_t *)v31[0];
      v12 = (const wchar_t *)v33;
      if ( v34 >= 8 )
        v12 = (const wchar_t *)v33[0];
      v13 = _o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v33);
      if ( !v13 )
      {
        if ( a4 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v29);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)CurrentFilePosition, 4000LL);
        }
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x26C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v26;
      }
      v33[2] = 0LL;
      v34 = 7LL;
      LOWORD(v33[0]) = 0;
      std::wstring::wstring(pData, L"triggername");
      std::wstring::wstring(v35, &word_1801BC754);
      v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v35, pData, v33) == 1;
      std::wstring::_Tidy_deallocate((__int64)v35);
      std::wstring::_Tidy_deallocate((__int64)pData);
      if ( v14 )
      {
        if ( a4 )
        {
          v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v29);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v15, 4097LL);
        }
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x23C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v16;
      }
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
      {
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v31);
        goto LABEL_45;
      }
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v31);
      v17 = v31;
      if ( v32 >= 8 )
        v17 = (_QWORD *)v31[0];
      Microsoft::Diagnostics::ITriggerDef::Create(&v28, v17);
      if ( !v28 )
      {
        if ( a4 )
        {
          v18 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v29);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v18, 4045LL);
        }
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
          TlgWrite(v19, &unk_1801E6E7A, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v22 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x255,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        if ( v28 )
          (**(void (__fastcall ***)(__int64, __int64))v28)(v28, 1LL);
LABEL_35:
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v22;
      }
      v23 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, _QWORD *, struct Microsoft::Diagnostics::ScenarioParsingState *, struct Microsoft::Diagnostics::ParsingErrorInfo *))(*(_QWORD *)v28 + 8LL))(
              v28,
              a2,
              v33,
              a3,
              a4);
      v22 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x258,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v23);
        if ( v28 )
          (**(void (__fastcall ***)(__int64, __int64))v28)(v28, 1LL);
        goto LABEL_35;
      }
      std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        (_QWORD *)a3 + 6,
        &v28);
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v22 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x261,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v24);
        if ( v28 )
          (**(void (__fastcall ***)(__int64, __int64))v28)(v28, 1LL);
        goto LABEL_35;
      }
      ++v9;
      if ( v28 )
        (**(void (__fastcall ***)(__int64, __int64))v28)(v28, 1LL);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      return Element;
    }
LABEL_45:
    if ( v9 )
    {
      result = 0LL;
    }
    else
    {
      if ( a4 )
      {
        v27 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v29);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v27, 4046LL);
      }
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x27E,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                 (const char *)0x64A);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x283,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v7);
  }
  return result;
}
