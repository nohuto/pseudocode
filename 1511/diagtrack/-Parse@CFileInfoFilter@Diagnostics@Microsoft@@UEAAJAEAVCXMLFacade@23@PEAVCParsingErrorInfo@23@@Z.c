/*
 * XREFs of ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800DFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800768A0 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::Parse(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // bl
  int InnerText; // eax
  unsigned int v11; // ebx
  wil *v12; // rcx
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // r12d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // r13d
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // edi
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // [rsp+30h] [rbp-98h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  int v42; // [rsp+30h] [rbp-98h]
  __int64 v43; // [rsp+30h] [rbp-98h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  unsigned int v45; // [rsp+30h] [rbp-98h]
  int v46; // [rsp+38h] [rbp-90h] BYREF
  __int64 v47; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v49; // [rsp+58h] [rbp-70h]
  unsigned __int64 v50; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v47 = -2LL;
  try
  {
    v16 = 0;
    v24 = 0;
    v46 = 0;
    v32 = 0;
    v42 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v52 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      std::wstring::wstring((void **)String1, (void **)L"filename");
      v7 = (const wchar_t *)String2;
      if ( v52 >= 8 )
        v7 = String2[0];
      v8 = (const wchar_t *)String1;
      if ( v50 >= 8 )
        v8 = String1[0];
      v9 = _wcsicmp(v8, v7) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v9 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 7);
        v11 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xB8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v11;
        }
        v14 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xB9,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v15;
        }
        ++v16;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"value");
        v17 = (const wchar_t *)String2;
        if ( v52 >= 8 )
          v17 = String2[0];
        v18 = (const wchar_t *)String1;
        if ( v50 >= 8 )
          v18 = String1[0];
        v19 = _wcsicmp(v18, v17) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v19 )
        {
          v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 11);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xBF,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v21;
          }
          v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v23;
          }
          ++v24;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"property");
          v25 = (const wchar_t *)String2;
          if ( v52 >= 8 )
            v25 = String2[0];
          v26 = (const wchar_t *)String1;
          if ( v50 >= 8 )
            v26 = String1[0];
          v27 = _wcsicmp(v26, v25) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v27 )
          {
            v50 = 7LL;
            v49 = 0LL;
            LOWORD(String1[0]) = 0;
            v28 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC7,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v29;
            }
            if ( (*(int (__fastcall **)(Microsoft::Diagnostics::CFileInfoFilter *, wchar_t **, char *))(*(_QWORD *)this + 32LL))(
                   this,
                   String1,
                   (char *)this + 120) < 0 )
            {
              if ( a3 )
              {
                v40 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v40, 4012LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCF,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD1,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v31;
            }
            ++v46;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            v32 = v42;
          }
          else
          {
            std::wstring::wstring((void **)String1, (void **)L"operation");
            v33 = (const wchar_t *)String2;
            if ( v52 >= 8 )
              v33 = String2[0];
            v34 = (const wchar_t *)String1;
            if ( v50 >= 8 )
              v34 = String1[0];
            v35 = _wcsicmp(v34, v33) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( !v35 )
            {
              if ( a3 )
              {
                v43 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v43, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xEE,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v50 = 7LL;
            v49 = 0LL;
            LOWORD(String1[0]) = 0;
            v36 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD8,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v37;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)String1, (_DWORD *)this + 31) < 0 )
            {
              if ( a3 )
              {
                v41 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v41, 4013LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE0,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v38 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE2,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v38);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v39;
            }
            v42 = ++v32;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
          }
        }
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v12 = (wil *)(Element + 0x80000000);
    if ( (int)v12 < 0 || Element == -2147024270 )
    {
      if ( v16 == 1 && v24 == 1 && v46 == 1 && v32 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v44, 4014LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xFD,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xF3,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v45 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      258LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
      (const char *)v45);
    return v45;
  }
  return result;
}
