/*
 * XREFs of ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18005B8C0
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180032C00 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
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
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::Parse(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // bl
  const wchar_t **v10; // rbx
  int InnerText; // eax
  unsigned int v12; // r14d
  wil *v13; // rcx
  __int64 result; // rax
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r12d
  int v21; // r14d
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // r13d
  const wchar_t *v30; // rdx
  const wchar_t *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  const wchar_t *v37; // rdx
  const wchar_t *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  const wchar_t *v44; // rdx
  const wchar_t *v45; // rcx
  bool v46; // bl
  int v47; // eax
  unsigned int v48; // ebx
  int v49; // eax
  unsigned int v50; // ebx
  int v51; // [rsp+20h] [rbp-B8h]
  __int64 v52; // [rsp+30h] [rbp-A8h]
  int v53; // [rsp+30h] [rbp-A8h]
  __int64 v54; // [rsp+30h] [rbp-A8h]
  __int64 v55; // [rsp+30h] [rbp-A8h]
  __int64 v56; // [rsp+30h] [rbp-A8h]
  __int64 v57; // [rsp+30h] [rbp-A8h]
  unsigned int v58; // [rsp+30h] [rbp-A8h]
  int v59; // [rsp+38h] [rbp-A0h] BYREF
  int v60; // [rsp+40h] [rbp-98h]
  __int64 v61; // [rsp+48h] [rbp-90h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v63; // [rsp+60h] [rbp-78h]
  unsigned __int64 v64; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v66; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v61 = -2LL;
  try
  {
    v20 = 0;
    v29 = 0;
    v21 = 0;
    v53 = 0;
    v60 = 0;
    v59 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v66 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      std::wstring::wstring((void **)String1, (void **)L"section");
      v7 = (const wchar_t *)String2;
      if ( v66 >= 8 )
        v7 = String2[0];
      v8 = (const wchar_t *)String1;
      if ( v64 >= 8 )
        v8 = String1[0];
      v9 = _wcsicmp(v8, v7) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v9 )
      {
        v10 = (const wchar_t **)((char *)this + 56);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 7);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xC0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v12;
        }
        if ( *((_QWORD *)this + 10) < 8uLL )
          v15 = (const wchar_t *)((char *)this + 56);
        else
          v15 = *v10;
        if ( _wcsicmp(v15, L"ctrl") )
        {
          v16 = *((_QWORD *)this + 10) < 8uLL ? (const wchar_t *)((char *)this + 56) : *v10;
          if ( _wcsicmp(v16, L"os") )
          {
            v17 = *((_QWORD *)this + 10) < 8uLL ? (const wchar_t *)((char *)this + 56) : *v10;
            if ( _wcsicmp(v17, L"hw") )
            {
              if ( a3 )
              {
                v52 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v59);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v52, 4083LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCB,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
          }
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xCE,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v19;
        }
        ++v20;
        v21 = v53;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"property");
        v22 = (const wchar_t *)String2;
        if ( v66 >= 8 )
          v22 = String2[0];
        v23 = (const wchar_t *)String1;
        if ( v64 >= 8 )
          v23 = String1[0];
        v24 = _wcsicmp(v23, v22) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v24 )
        {
          v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 11);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v26;
          }
          v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD5,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v28;
          }
          ++v29;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"value");
          v30 = (const wchar_t *)String2;
          if ( v66 >= 8 )
            v30 = String2[0];
          v31 = (const wchar_t *)String1;
          if ( v64 >= 8 )
            v31 = String1[0];
          v32 = _wcsicmp(v31, v30) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v32 )
          {
            v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 16);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xDB,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v34;
            }
            v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xDC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v36;
            }
            v53 = ++v21;
          }
          else
          {
            std::wstring::wstring((void **)String1, (void **)L"operation");
            v37 = (const wchar_t *)String2;
            if ( v66 >= 8 )
              v37 = String2[0];
            v38 = (const wchar_t *)String1;
            if ( v64 >= 8 )
              v38 = String1[0];
            v39 = _wcsicmp(v38, v37) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( v39 )
            {
              v64 = 7LL;
              v63 = 0LL;
              LOWORD(String1[0]) = 0;
              v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
              v41 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xE3,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v41;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)String1) < 0 )
              {
                if ( a3 )
                {
                  v54 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v59);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v54, 4084LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xEB,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
              v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v43 = v42;
              if ( v42 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xED,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v42);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v43;
              }
              ++v60;
            }
            else
            {
              std::wstring::wstring((void **)String1, (void **)L"type");
              v44 = (const wchar_t *)String2;
              if ( v66 >= 8 )
                v44 = String2[0];
              v45 = (const wchar_t *)String1;
              if ( v64 >= 8 )
                v45 = String1[0];
              v46 = _wcsicmp(v45, v44) == 0;
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              if ( !v46 )
              {
                if ( a3 )
                {
                  v56 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v59);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v56, 4000LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x10A,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
              v64 = 7LL;
              v63 = 0LL;
              LOWORD(String1[0]) = 0;
              v47 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
              v48 = v47;
              if ( v47 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xF4,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v47);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v48;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)String1, (_DWORD *)this + 40) < 0 )
              {
                if ( a3 )
                {
                  v55 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v59);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v55, 4085LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xFC,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
              v49 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v50 = v49;
              if ( v49 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xFE,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v49);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v50;
              }
              ++v59;
            }
            std::wstring::_Tidy((void **)String1, 1, 0LL);
          }
        }
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v13 = (wil *)(Element + 0x80000000);
    if ( (int)v13 < 0 || Element == -2147024270 )
    {
      if ( v20 == 1 && v29 == 1 && v21 == 1 && v60 == 1 && v59 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v57 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v59);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v57, 4086LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x119,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x10F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v58 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)v58,
      v51);
    return v58;
  }
  return result;
}
