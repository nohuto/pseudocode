/*
 * XREFs of ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EE0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1800ED240 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::Parse(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int *v8; // rcx
  bool v9; // bl
  char **v10; // rbx
  int InnerText; // eax
  unsigned int v12; // r14d
  __int64 result; // rax
  char *v14; // rcx
  Microsoft::Diagnostics::CTelemetryProtocolFilter *v15; // rcx
  Microsoft::Diagnostics::CTelemetryProtocolFilter *v16; // rcx
  _DWORD *CurrentFilePosition; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r12d
  int v21; // r14d
  int *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // r13d
  int *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  int *v35; // rcx
  bool v36; // bl
  int v37; // eax
  unsigned int v38; // ebx
  _DWORD *v39; // rax
  int v40; // eax
  unsigned int v41; // ebx
  int *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  _DWORD *v46; // rax
  int v47; // eax
  unsigned int v48; // ebx
  _DWORD *v49; // rax
  _DWORD *v50; // rax
  int v51; // [rsp+30h] [rbp-98h] BYREF
  int v52; // [rsp+38h] [rbp-90h]
  int v53; // [rsp+3Ch] [rbp-8Ch]
  __int64 v54; // [rsp+40h] [rbp-88h]
  int v55[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v56; // [rsp+58h] [rbp-70h]
  unsigned __int64 v57; // [rsp+60h] [rbp-68h]
  _QWORD v58[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v54 = -2LL;
  try
  {
    v20 = 0;
    v28 = 0;
    v21 = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v58[3] = 7LL;
      v58[2] = 0LL;
      LOWORD(v58[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v58);
      std::wstring::wstring((char *)v55, (char *)L"section");
      v8 = v55;
      if ( v57 >= 8 )
        v8 = *(int **)v55;
      v9 = (unsigned int)_o__wcsicmp(v8) == 0;
      std::wstring::_Tidy(v55, 1, 0LL);
      if ( v9 )
      {
        v10 = (char **)((char *)this + 56);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v58, 1, 0LL);
          return v12;
        }
        if ( *((_QWORD *)this + 10) < 8uLL )
          v14 = (char *)this + 56;
        else
          v14 = *v10;
        if ( (unsigned int)_o__wcsicmp(v14) )
        {
          v15 = *((_QWORD *)this + 10) < 8uLL
              ? (Microsoft::Diagnostics::CTelemetryProtocolFilter *)((char *)this + 56)
              : (Microsoft::Diagnostics::CTelemetryProtocolFilter *)*v10;
          if ( (unsigned int)_o__wcsicmp(v15) )
          {
            v16 = *((_QWORD *)this + 10) < 8uLL
                ? (Microsoft::Diagnostics::CTelemetryProtocolFilter *)((char *)this + 56)
                : (Microsoft::Diagnostics::CTelemetryProtocolFilter *)*v10;
            if ( (unsigned int)_o__wcsicmp(v16) )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4083LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v58, 1, 0LL);
              return 2147944010LL;
            }
          }
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy(v58, 1, 0LL);
          return v19;
        }
        ++v20;
        v21 = v51;
      }
      else
      {
        std::wstring::wstring((char *)v55, (char *)L"property");
        v22 = v55;
        if ( v57 >= 8 )
          v22 = *(int **)v55;
        v23 = (unsigned int)_o__wcsicmp(v22) == 0;
        std::wstring::_Tidy(v55, 1, 0LL);
        if ( v23 )
        {
          v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 88);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy(v58, 1, 0LL);
            return v25;
          }
          v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy(v58, 1, 0LL);
            return v27;
          }
          ++v28;
        }
        else
        {
          std::wstring::wstring((char *)v55, (char *)L"value");
          v29 = v55;
          if ( v57 >= 8 )
            v29 = *(int **)v55;
          v30 = (unsigned int)_o__wcsicmp(v29) == 0;
          std::wstring::_Tidy(v55, 1, 0LL);
          if ( v30 )
          {
            v31 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 128);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy(v58, 1, 0LL);
              return v32;
            }
            v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy(v58, 1, 0LL);
              return v34;
            }
            v51 = ++v21;
          }
          else
          {
            std::wstring::wstring((char *)v55, (char *)L"operation");
            v35 = v55;
            if ( v57 >= 8 )
              v35 = *(int **)v55;
            v36 = (unsigned int)_o__wcsicmp(v35) == 0;
            std::wstring::_Tidy(v55, 1, 0LL);
            if ( v36 )
            {
              v57 = 7LL;
              v56 = 0LL;
              LOWORD(v55[0]) = 0;
              v37 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v55);
              v38 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v37);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return v38;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(v55, (_DWORD *)this + 30) < 0 )
              {
                if ( a3 )
                {
                  v39 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v39, 4084LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return 2147944010LL;
              }
              v40 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v41 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return v41;
              }
              ++v52;
            }
            else
            {
              std::wstring::wstring((char *)v55, (char *)L"type");
              v42 = v55;
              if ( v57 >= 8 )
                v42 = *(int **)v55;
              v43 = (unsigned int)_o__wcsicmp(v42) == 0;
              std::wstring::_Tidy(v55, 1, 0LL);
              if ( !v43 )
              {
                if ( a3 )
                {
                  v49 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v49, 4000LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x100,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return 2147944010LL;
              }
              v57 = 7LL;
              v56 = 0LL;
              LOWORD(v55[0]) = 0;
              v44 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v55);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xEA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return v45;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToTdhType((__int64)v55, (_DWORD *)this + 40) < 0 )
              {
                if ( a3 )
                {
                  v46 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v46, 4085LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF2,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return 2147944010LL;
              }
              v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v48 = v47;
              if ( v47 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v47);
                std::wstring::_Tidy(v55, 1, 0LL);
                std::wstring::_Tidy(v58, 1, 0LL);
                return v48;
              }
              ++v53;
            }
            std::wstring::_Tidy(v55, 1, 0LL);
          }
        }
      }
      std::wstring::_Tidy(v58, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v20 == 1 && v28 == 1 && v21 == 1 && v52 == 1 && v53 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v50 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v50, 4086LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x105,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x114,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                           v7);
  }
  return result;
}
