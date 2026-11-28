/*
 * XREFs of ?ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D278
 * Callers:
 *     ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18019BFD0 (-Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUSce.c)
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
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D78C (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseCaptureState(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r12d
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r15d
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  char v37; // [rsp+20h] [rbp-A8h]
  int v38; // [rsp+30h] [rbp-98h] BYREF
  __int64 v39; // [rsp+38h] [rbp-90h]
  _QWORD v40[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  char v42[24]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v18 = 0;
    v26 = 0;
    v32 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v40[2] = 0LL;
      v41 = 7LL;
      LOWORD(v40[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v40);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v9;
      }
      std::wstring::wstring(v42, L"loggername");
      v11 = (const wchar_t *)v40;
      if ( v41 >= 8 )
        v11 = (const wchar_t *)v40[0];
      v12 = (const wchar_t *)v42;
      if ( v43 >= 8 )
        v12 = *(const wchar_t **)v42;
      v13 = _o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v42);
      if ( v13 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1CD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v15;
        }
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1CF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v17;
        }
        ++v18;
      }
      else
      {
        std::wstring::wstring(v42, L"provider");
        v19 = (const wchar_t *)v40;
        if ( v41 >= 8 )
          v19 = (const wchar_t *)v40[0];
        v20 = (const wchar_t *)v42;
        if ( v43 >= 8 )
          v20 = *(const wchar_t **)v42;
        v21 = _o__wcsicmp(v20, v19) == 0;
        std::wstring::_Tidy_deallocate((__int64)v42);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1D5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v23;
          }
          v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1D7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v25;
          }
          ++v26;
        }
        else
        {
          std::wstring::wstring(v42, L"filters");
          v27 = (const wchar_t *)v40;
          if ( v41 >= 8 )
            v27 = (const wchar_t *)v40[0];
          v28 = (const wchar_t *)v42;
          if ( v43 >= 8 )
            v28 = *(const wchar_t **)v42;
          v29 = _o__wcsicmp(v28, v27) == 0;
          std::wstring::_Tidy_deallocate((__int64)v42);
          if ( !v29 )
          {
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v38);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"toggletracewithcustomfilteraction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1EB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return 2147944010LL;
          }
          v30 = Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseFilter(this, a2, a3);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1DD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v31;
          }
          ++v32;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v40);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v18 == 1 )
      {
        if ( v26 == 1 )
        {
          if ( v32 == 1 )
          {
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v36 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v38);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v36, 0xFFBu, v37);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x20A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v35 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v38);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v35, 0xFFBu, v37);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x201,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v34 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v38);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v34, 0xFFBu, v37);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v7);
  }
  return result;
}
