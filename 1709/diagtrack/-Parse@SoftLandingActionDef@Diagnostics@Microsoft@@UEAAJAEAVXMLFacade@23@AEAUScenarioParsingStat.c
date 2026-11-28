/*
 * XREFs of ?Parse@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A8970
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801776A8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Parse(
        Microsoft::Diagnostics::SoftLandingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  char v7; // r14
  char v8; // r15
  unsigned int Element; // ebx
  const char *v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // r14d
  int v19; // eax
  unsigned int v20; // ebx
  __int64 *CurrentFilePosition; // rax
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  __int64 *v27; // rcx
  int v28; // eax
  __int64 *v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  __int64 *v32; // rax
  int v33; // eax
  unsigned int v34; // ebx
  __int64 *v35; // rax
  char v36; // [rsp+20h] [rbp-B8h]
  int v37; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+38h] [rbp-A0h]
  _QWORD v39[3]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-80h]
  __int64 v41[3]; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-60h]
  CLSID v43; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x9A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)(unsigned int)v33);
        return v34;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v39[2] = 0LL;
        v40 = 7LL;
        LOWORD(v39[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v39);
        v12 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x53,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v12;
        }
        std::wstring::wstring((char *)v41, L"campaignid");
        v14 = (const wchar_t *)v39;
        if ( v40 >= 8 )
          v14 = (const wchar_t *)v39[0];
        v15 = (const wchar_t *)v41;
        if ( v42 >= 8 )
          v15 = (const wchar_t *)v41[0];
        v16 = _o__wcsicmp(v15, v14) == 0;
        std::wstring::_Tidy_deallocate((__int64)v41);
        if ( v16 )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x57,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v18;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)this + 72);
          if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)((char *)this + 72), &v43, 0) < 0 )
          {
            std::wstring::assign((char *)this + 72, &word_1801BC754, 0LL);
            if ( a4 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v37);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return 2147944010LL;
          }
          v7 = 1;
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x6D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v20;
          }
        }
        else
        {
          std::wstring::wstring((char *)v41, L"ruletype");
          v22 = (const wchar_t *)v39;
          if ( v40 >= 8 )
            v22 = (const wchar_t *)v39[0];
          v23 = (const wchar_t *)v41;
          if ( v42 >= 8 )
            v23 = (const wchar_t *)v41[0];
          v24 = _o__wcsicmp(v23, v22) == 0;
          std::wstring::_Tidy_deallocate((__int64)v41);
          if ( !v24 )
          {
            if ( a4 )
            {
              v32 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v37);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *v32,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x92,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return 2147944010LL;
          }
          v41[2] = 0LL;
          v42 = 7LL;
          LOWORD(v41[0]) = 0;
          v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v41);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x72,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate((__int64)v41);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v26;
          }
          v27 = v41;
          if ( v42 >= 8 )
            v27 = (__int64 *)v41[0];
          v28 = _o__wcstoui64(v27, 0LL, 0LL);
          if ( (unsigned int)(v28 - 1) > 2 )
          {
            if ( a4 )
            {
              v29 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v37);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *v29,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x84,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v41);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return 2147944010LL;
          }
          *((_DWORD *)this + 26) = v28;
          v8 = 1;
          v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x87,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)v41);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v31;
          }
          std::wstring::_Tidy_deallocate((__int64)v41);
        }
        std::wstring::_Tidy_deallocate((__int64)v39);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x96,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 && v8 )
        return 0LL;
    }
    if ( a4 )
    {
      v35 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v37);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v35, 0xFA0u, v36);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
                           v10);
  }
  return result;
}
