/*
 * XREFs of ?Parse@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FDCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F12C (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072490 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSoftLandingAction::Parse(
        Microsoft::Diagnostics::CSoftLandingAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  char v6; // r14
  char v7; // r15
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  wil *v11; // rcx
  __int64 result; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // r14d
  int v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // [rsp+30h] [rbp-A8h]
  __int64 v31; // [rsp+30h] [rbp-A8h]
  __int64 v32; // [rsp+30h] [rbp-A8h]
  __int64 v33; // [rsp+30h] [rbp-A8h]
  unsigned int v34; // [rsp+30h] [rbp-A8h]
  int v35; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-98h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-78h]
  wchar_t *String1[3]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v40; // [rsp+80h] [rbp-58h]
  CLSID v41; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v36 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v38 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x5D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v10;
        }
        std::wstring::wstring((void **)String1, (void **)L"campaignid");
        v13 = (const wchar_t *)String2;
        if ( v38 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v40 >= 8 )
          v14 = String1[0];
        v15 = _wcsicmp(v14, v13) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v15 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x61,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v17;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 15);
          if ( (int)Microsoft::Diagnostics::Utils::GUIDFromString((LPCOLESTR *)this + 15, &v41) < 0 )
          {
            std::wstring::assign((char *)this + 120, &word_180111618);
            if ( a3 )
            {
              v30 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v30, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x74,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v6 = 1;
          v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x77,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v19;
          }
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"ruletype");
          v20 = (const wchar_t *)String2;
          if ( v38 >= 8 )
            v20 = String2[0];
          v21 = (const wchar_t *)String1;
          if ( v40 >= 8 )
            v21 = String1[0];
          v22 = _wcsicmp(v21, v20) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v22 )
          {
            if ( a3 )
            {
              v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v32, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x9C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v40 = 7LL;
          String1[2] = 0LL;
          LOWORD(String1[0]) = 0;
          v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v24;
          }
          v25 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String1);
          if ( (unsigned int)(v25 - 1) > 2 )
          {
            if ( a3 )
            {
              v31 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v31, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          *((_DWORD *)this + 38) = v25;
          v7 = 1;
          v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x91,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v27;
          }
          std::wstring::_Tidy((void **)String1, 1, 0LL);
        }
        std::wstring::_Tidy((void **)String2, 1, 0LL);
      }
      v11 = (wil *)(Element + 0x80000000);
      if ( (int)v11 >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA0,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 && v7 )
        return 0LL;
    }
    if ( a3 )
    {
      v33 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v33, 4000LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAF,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      180LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\softlandingaction.cpp",
      (const char *)v34);
    return v34;
  }
  return result;
}
