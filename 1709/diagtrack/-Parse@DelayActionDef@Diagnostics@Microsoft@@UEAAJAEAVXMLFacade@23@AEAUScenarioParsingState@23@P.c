/*
 * XREFs of ?Parse@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18019EE70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801776A8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Parse(
        Microsoft::Diagnostics::DelayActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r15d
  unsigned int Element; // ebx
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  __int64 *v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v38; // rax
  int v39; // eax
  unsigned int v40; // ebx
  __int64 *v41; // rax
  char v42; // [rsp+20h] [rbp-98h]
  int v43; // [rsp+30h] [rbp-88h] BYREF
  __int64 v44; // [rsp+38h] [rbp-80h]
  __int64 v45[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v46; // [rsp+50h] [rbp-68h]
  unsigned __int64 v47; // [rsp+58h] [rbp-60h]
  _QWORD v48[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v49; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v44 = -2LL;
  try
  {
    v7 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v39);
        return v40;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v48[2] = 0LL;
        v49 = 7LL;
        LOWORD(v48[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v48);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x94,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v11;
        }
        std::wstring::wstring((char *)v45, L"delayms");
        v13 = (const wchar_t *)v48;
        if ( v49 >= 8 )
          v13 = (const wchar_t *)v48[0];
        v14 = (const wchar_t *)v45;
        if ( v47 >= 8 )
          v14 = (const wchar_t *)v45[0];
        v15 = _o__wcsicmp(v14, v13) == 0;
        std::wstring::_Tidy_deallocate((__int64)v45);
        if ( v15 )
        {
          v46 = 0LL;
          v47 = 7LL;
          LOWORD(v45[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v45);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x99,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v45);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v17;
          }
          v18 = v45;
          if ( v47 >= 8 )
            v18 = (__int64 *)v45[0];
          *((_QWORD *)this + 9) = _o__wcstoui64(v18, 0LL, 0LL);
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x9D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v45);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v20;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring((char *)v45, L"rangems");
          v21 = (const wchar_t *)v48;
          if ( v49 >= 8 )
            v21 = (const wchar_t *)v48[0];
          v22 = (const wchar_t *)v45;
          if ( v47 >= 8 )
            v22 = (const wchar_t *)v45[0];
          v23 = _o__wcsicmp(v22, v21) == 0;
          std::wstring::_Tidy_deallocate((__int64)v45);
          if ( v23 )
          {
            v46 = 0LL;
            v47 = 7LL;
            LOWORD(v45[0]) = 0;
            v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v45);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xA4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v45);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v25;
            }
            v26 = v45;
            if ( v47 >= 8 )
              v26 = (__int64 *)v45[0];
            *((_QWORD *)this + 10) = _o__wcstoui64(v26, 0LL, 0LL);
            *((_BYTE *)this + 96) = 1;
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xA9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v45);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v28;
            }
          }
          else
          {
            std::wstring::wstring((char *)v45, L"tolerancems");
            v29 = (const wchar_t *)v48;
            if ( v49 >= 8 )
              v29 = (const wchar_t *)v48[0];
            v30 = (const wchar_t *)v45;
            if ( v47 >= 8 )
              v30 = (const wchar_t *)v45[0];
            v31 = _o__wcsicmp(v30, v29) == 0;
            std::wstring::_Tidy_deallocate((__int64)v45);
            if ( !v31 )
            {
              if ( a4 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v43);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"getfileaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xBD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return 2147944010LL;
            }
            v46 = 0LL;
            v47 = 7LL;
            LOWORD(v45[0]) = 0;
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v45);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xAE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v45);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v33;
            }
            v34 = v45;
            if ( v47 >= 8 )
              v34 = (__int64 *)v45[0];
            *((_QWORD *)this + 11) = _o__wcstoui64(v34, 0LL, 0LL);
            *((_BYTE *)this + 97) = 1;
            v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xB3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy_deallocate((__int64)v45);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v36;
            }
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v48);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 == 1 )
      {
        if ( !*((_BYTE *)this + 96) || *((_QWORD *)this + 10) <= *((_QWORD *)this + 9) )
          return 0LL;
        if ( a4 )
        {
          v38 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v43);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v38, 0x1027u, v42);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)0x8007064ALL);
        return 2147944010LL;
      }
    }
    if ( a4 )
    {
      v41 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v43);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v41, 0x1026u, v42);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v9);
  }
  return result;
}
