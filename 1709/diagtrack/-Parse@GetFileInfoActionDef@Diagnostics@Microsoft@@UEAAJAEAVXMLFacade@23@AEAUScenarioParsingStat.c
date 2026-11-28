/*
 * XREFs of ?Parse@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A95E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Parse(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r15d
  bool v8; // bl
  char v9; // al
  unsigned int Element; // eax
  unsigned int v11; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // bl
  int v19; // eax
  unsigned int v20; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v22; // rax
  char v23; // [rsp+20h] [rbp-B8h]
  int v24; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-A0h]
  _QWORD v26[3]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-80h]
  __int64 v28[2]; // [rsp+60h] [rbp-78h] BYREF
  __m128i si128; // [rsp+70h] [rbp-68h]
  _QWORD v30[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    v7 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v28[0]) = 0;
    std::wstring::wstring((char *)v26, L"lightweight");
    std::wstring::wstring((char *)v30, &word_1801BC754);
    v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v30,
                         (__int64)v26,
                         v28) != 1;
    std::wstring::_Tidy_deallocate((__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( v8 )
    {
      v9 = Microsoft::Diagnostics::Utils::String::ToBool(v28);
      *((_BYTE *)this + 104) = v9;
      *((_DWORD *)this + 27) = v9 != 0 ? 1024 : 300;
    }
    else
    {
      *((_DWORD *)this + 27) = 300;
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v26[2] = 0LL;
      v27 = 7LL;
      LOWORD(v26[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v26);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v28);
        return v13;
      }
      std::wstring::wstring((char *)v30, L"path");
      v16 = (const wchar_t *)v26;
      if ( v27 >= 8 )
        v16 = (const wchar_t *)v26[0];
      v17 = (const wchar_t *)v30;
      if ( v30[3] >= 8uLL )
        v17 = (const wchar_t *)v30[0];
      v18 = _o__wcsicmp(v17, v16) == 0;
      std::wstring::_Tidy_deallocate((__int64)v30);
      if ( !v18 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v24);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"getfileinfoaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v28);
        return 2147944010LL;
      }
      Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
      Microsoft::Diagnostics::Utils::String::Trim((char *)this + 72);
      v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v28);
        return v20;
      }
      ++v7;
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)v28);
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v22 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v24);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v22, 0xFB0u, v23);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v28);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v28);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v14);
  }
  return result;
}
