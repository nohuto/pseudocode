/*
 * XREFs of ?Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800BC360
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800BBF1C (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Parse(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  Microsoft::Diagnostics::GetRegKeyActionDef *v6; // r14
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  int *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r13d
  const wchar_t *v21; // rdx
  int *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // r12d
  const wchar_t *v29; // rdx
  int *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // r15d
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  _QWORD v39[2]; // [rsp+30h] [rbp-98h] BYREF
  int v40[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v41; // [rsp+50h] [rbp-78h]
  unsigned __int64 v42; // [rsp+58h] [rbp-70h]
  _QWORD v43[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v39[1] = -2LL;
  v6 = this;
  v39[0] = this;
  try
  {
    v20 = 0;
    v28 = 0;
    v36 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v43[2] = 0LL;
      v44 = 7LL;
      LOWORD(v43[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v43);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x246,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v43);
        return v10;
      }
      std::wstring::wstring((char *)v40, L"hive");
      v12 = (const wchar_t *)v43;
      if ( v44 >= 8 )
        v12 = (const wchar_t *)v43[0];
      v13 = v40;
      if ( v42 >= 8 )
        v13 = *(int **)v40;
      v14 = _o__wcsicmp((const wchar_t *)v13, v12) == 0;
      std::wstring::_Tidy_deallocate((__int64)v40);
      if ( v14 )
      {
        v41 = 0LL;
        v42 = 7LL;
        LOWORD(v40[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v40);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x24B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v40);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return v16;
        }
        if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString((const wchar_t *)v40, 1, (_QWORD *)v6 + 17) < 0 )
        {
          if ( a4 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v39);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 700LL, *(_QWORD *)CurrentFilePosition, 4019LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x253,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v40);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return 2147944010LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x256,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v40);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return v19;
        }
        ++v20;
        std::wstring::_Tidy_deallocate((__int64)v40);
      }
      else
      {
        std::wstring::wstring((char *)v40, L"keyname");
        v21 = (const wchar_t *)v43;
        if ( v44 >= 8 )
          v21 = (const wchar_t *)v43[0];
        v22 = v40;
        if ( v42 >= 8 )
          v22 = *(int **)v40;
        v23 = _o__wcsicmp((const wchar_t *)v22, v21) == 0;
        std::wstring::_Tidy_deallocate((__int64)v40);
        if ( v23 )
        {
          v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)v6 + 72);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x25C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v25;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)v6 + 72);
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x25E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v27;
          }
          ++v28;
        }
        else
        {
          std::wstring::wstring((char *)v40, L"valuename");
          v29 = (const wchar_t *)v43;
          if ( v44 >= 8 )
            v29 = (const wchar_t *)v43[0];
          v30 = v40;
          if ( v42 >= 8 )
            v30 = *(int **)v40;
          v31 = _o__wcsicmp((const wchar_t *)v30, v29) == 0;
          std::wstring::_Tidy_deallocate((__int64)v40);
          if ( !v31 )
          {
            if ( a4 )
            {
              v37 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v39);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 700LL, *(_QWORD *)v37, 4000LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x272,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return 2147944010LL;
          }
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)v6 + 104);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x264,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v33;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)v6 + 104);
          v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x266,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)v43);
            return v35;
          }
          ++v36;
        }
        v6 = (Microsoft::Diagnostics::GetRegKeyActionDef *)v39[0];
      }
      std::wstring::_Tidy_deallocate((__int64)v43);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v20 == 1 && v28 == 1 && v36 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v38 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v39);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 700LL, *(_QWORD *)v38, 4020LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x284,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v8);
  }
  return result;
}
