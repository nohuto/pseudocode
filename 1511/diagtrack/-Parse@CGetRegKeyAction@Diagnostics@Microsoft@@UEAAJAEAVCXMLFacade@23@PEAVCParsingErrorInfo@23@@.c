/*
 * XREFs of ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E97A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180071060 (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::Parse(
        Microsoft::Diagnostics::CGetRegKeyAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  __int64 *v5; // r14
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r13d
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r12d
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r15d
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+30h] [rbp-98h]
  __int64 v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+30h] [rbp-98h]
  int v40; // [rsp+38h] [rbp-90h] BYREF
  __int64 v41; // [rsp+40h] [rbp-88h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  v5 = (__int64 *)this;
  try
  {
    v18 = 0;
    v26 = 0;
    v34 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v45 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x24E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v8;
      }
      std::wstring::wstring((void **)String1, (void **)L"hive");
      v11 = (const wchar_t *)String2;
      if ( v45 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v43 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v13 )
      {
        v43 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x253,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v15;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((wchar_t *)String1, 1, v5 + 23) < 0 )
        {
          if ( a3 )
          {
            v36 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v36, 4019LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x25B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x25E,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v17;
        }
        ++v18;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"keyname");
        v19 = (const wchar_t *)String2;
        if ( v45 >= 8 )
          v19 = String2[0];
        v20 = (const wchar_t *)String1;
        if ( v43 >= 8 )
          v20 = String1[0];
        v21 = _wcsicmp(v20, v19) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v5 + 15);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x264,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v23;
          }
          Microsoft::Diagnostics::Utils::TrimString(v5 + 15);
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x266,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v25;
          }
          ++v26;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"valuename");
          v27 = (const wchar_t *)String2;
          if ( v45 >= 8 )
            v27 = String2[0];
          v28 = (const wchar_t *)String1;
          if ( v43 >= 8 )
            v28 = String1[0];
          v29 = _wcsicmp(v28, v27) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v29 )
          {
            if ( a3 )
            {
              v37 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v37, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x27A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v5 + 19);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x26C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v31;
          }
          Microsoft::Diagnostics::Utils::TrimString(v5 + 19);
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x26E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v33;
          }
          ++v34;
        }
        v5 = (__int64 *)this;
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v9 = (wil *)(Element + 0x80000000);
    if ( (int)v9 < 0 || Element == -2147024270 )
    {
      if ( v18 == 1 && v26 == 1 && v34 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v38 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v38, 4020LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x287,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x27E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v39 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      652LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)v39);
    return v39;
  }
  return result;
}
