/*
 * XREFs of ?Parse@CServiceStatusFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E13D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::Parse(
        Microsoft::Diagnostics::CServiceStatusFilter *this,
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
  int v16; // r15d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  const wchar_t *v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // r13d
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  const wchar_t *v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r12d
  __int64 v35; // [rsp+30h] [rbp-98h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  unsigned int v37; // [rsp+30h] [rbp-98h]
  int v38; // [rsp+38h] [rbp-90h] BYREF
  __int64 v39; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v41; // [rsp+58h] [rbp-70h]
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v16 = 0;
    v25 = 0;
    v34 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v44 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      std::wstring::wstring((void **)String1, (void **)L"servicename");
      v7 = (const wchar_t *)String2;
      if ( v44 >= 8 )
        v7 = String2[0];
      v8 = (const wchar_t *)String1;
      if ( v42 >= 8 )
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
            (void *)0xBE,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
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
            (void *)0xBF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v15;
        }
        ++v16;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"expectedtoexist");
        v17 = (const wchar_t *)String2;
        if ( v44 >= 8 )
          v17 = String2[0];
        v18 = (const wchar_t *)String1;
        if ( v42 >= 8 )
          v18 = String1[0];
        v19 = _wcsicmp(v18, v17) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v19 )
        {
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String1[0]) = 0;
          v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v21;
          }
          v22 = (const wchar_t *)String1;
          if ( v42 >= 8 )
            v22 = String1[0];
          *((_BYTE *)this + 88) = (int)_wcstoui64(v22, 0LL, 0) > 0;
          v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC9,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v24;
          }
          ++v25;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"expectedtoberunning");
          v26 = (const wchar_t *)String2;
          if ( v44 >= 8 )
            v26 = String2[0];
          v27 = (const wchar_t *)String1;
          if ( v42 >= 8 )
            v27 = String1[0];
          v28 = _wcsicmp(v27, v26) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v28 )
          {
            if ( a3 )
            {
              v35 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v35, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xDF,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String1[0]) = 0;
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v30;
          }
          v31 = (const wchar_t *)String1;
          if ( v42 >= 8 )
            v31 = String1[0];
          *((_BYTE *)this + 89) = (int)_wcstoui64(v31, 0LL, 0) > 0;
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD3,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v33;
          }
          ++v34;
        }
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v12 = (wil *)(Element + 0x80000000);
    if ( (int)v12 < 0 || Element == -2147024270 )
    {
      if ( v16 == 1 && v25 == 1 && v34 == 1 )
      {
        if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v36 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v36, 4069LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xEE,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE3,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v37 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      252LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
      (const char *)v37);
    return v37;
  }
  return result;
}
