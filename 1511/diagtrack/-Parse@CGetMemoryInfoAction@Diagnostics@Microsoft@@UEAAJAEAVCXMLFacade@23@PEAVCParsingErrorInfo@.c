/*
 * XREFs of ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003ABD0 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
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

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::Parse(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  int v7; // r15d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  wil *v11; // rcx
  __int64 result; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // [rsp+30h] [rbp-98h]
  __int64 v35; // [rsp+30h] [rbp-98h]
  unsigned int v36; // [rsp+30h] [rbp-98h]
  int v37; // [rsp+38h] [rbp-90h] BYREF
  __int64 v38; // [rsp+40h] [rbp-88h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-68h]
  wchar_t *String1[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v42; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xF6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v40 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xCA,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v10;
        }
        std::wstring::wstring((void **)String1, (void **)L"processid");
        v13 = (const wchar_t *)String2;
        if ( v40 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v42 >= 8 )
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
              (void *)0xCE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v17;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 15);
          v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v19;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"processnamesubstring");
          v20 = (const wchar_t *)String2;
          if ( v40 >= 8 )
            v20 = String2[0];
          v21 = (const wchar_t *)String1;
          if ( v42 >= 8 )
            v21 = String1[0];
          v22 = _wcsicmp(v21, v20) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v22 )
          {
            v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD6,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v24;
            }
            Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 19);
            Microsoft::Diagnostics::Utils::ToLowercase((__int64 *)this + 19);
            v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD9,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v25);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v26;
            }
            ++v7;
          }
          else
          {
            std::wstring::wstring((void **)String1, (void **)L"systemonly");
            v27 = (const wchar_t *)String2;
            if ( v40 >= 8 )
              v27 = String2[0];
            v28 = (const wchar_t *)String1;
            if ( v42 >= 8 )
              v28 = String1[0];
            v29 = _wcsicmp(v28, v27) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( !v29 )
            {
              if ( a3 )
              {
                v34 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v34, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xEE,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE4,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v31;
            }
          }
        }
        std::wstring::_Tidy((void **)String2, 1, 0LL);
      }
      v11 = (wil *)(Element + 0x80000000);
      if ( (int)v11 >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xF2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 || v6 )
        goto LABEL_46;
    }
    *((_BYTE *)this + 184) = 1;
LABEL_46:
    if ( (unsigned int)(v7 + v6) <= 1 )
    {
      result = 0LL;
    }
    else
    {
      if ( a3 )
      {
        v35 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v35, 4017LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x106,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    v36 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      267LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)v36);
    return v36;
  }
  return result;
}
