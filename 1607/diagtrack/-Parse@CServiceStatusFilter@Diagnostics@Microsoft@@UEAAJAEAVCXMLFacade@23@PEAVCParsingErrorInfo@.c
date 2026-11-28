/*
 * XREFs of ?Parse@CServiceStatusFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EAB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::Parse(
        Microsoft::Diagnostics::CServiceStatusFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  char *v8; // rcx
  bool v9; // bl
  int InnerText; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r15d
  char *v16; // rcx
  bool v17; // bl
  int v18; // eax
  unsigned int v19; // ebx
  char *v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // r13d
  char *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  char *v28; // rcx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // r12d
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v33; // rax
  int v34; // [rsp+30h] [rbp-98h] BYREF
  __int64 v35; // [rsp+38h] [rbp-90h]
  char v36[16]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v37; // [rsp+50h] [rbp-78h]
  unsigned __int64 v38; // [rsp+58h] [rbp-70h]
  _QWORD v39[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v15 = 0;
    v23 = 0;
    v31 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v39[3] = 7LL;
      v39[2] = 0LL;
      LOWORD(v39[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v39);
      std::wstring::wstring(v36, (char *)L"servicename");
      v8 = v36;
      if ( v38 >= 8 )
        v8 = *(char **)v36;
      v9 = (unsigned int)_o__wcsicmp(v8) == 0;
      std::wstring::_Tidy(v36, 1, 0LL);
      if ( v9 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v11 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v39, 1, 0LL);
          return v11;
        }
        v13 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy(v39, 1, 0LL);
          return v14;
        }
        ++v15;
      }
      else
      {
        std::wstring::wstring(v36, (char *)L"expectedtoexist");
        v16 = v36;
        if ( v38 >= 8 )
          v16 = *(char **)v36;
        v17 = (unsigned int)_o__wcsicmp(v16) == 0;
        std::wstring::_Tidy(v36, 1, 0LL);
        if ( v17 )
        {
          v38 = 7LL;
          v37 = 0LL;
          *(_WORD *)v36 = 0;
          v18 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v36);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy(v36, 1, 0LL);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v19;
          }
          v20 = v36;
          if ( v38 >= 8 )
            v20 = *(char **)v36;
          *((_BYTE *)this + 88) = (int)_o__wcstoui64(v20, 0LL, 0LL) > 0;
          v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy(v36, 1, 0LL);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v22;
          }
          ++v23;
        }
        else
        {
          std::wstring::wstring(v36, (char *)L"expectedtoberunning");
          v24 = v36;
          if ( v38 >= 8 )
            v24 = *(char **)v36;
          v25 = (unsigned int)_o__wcsicmp(v24) == 0;
          std::wstring::_Tidy(v36, 1, 0LL);
          if ( !v25 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v39, 1, 0LL);
            return 2147944010LL;
          }
          v38 = 7LL;
          v37 = 0LL;
          *(_WORD *)v36 = 0;
          v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v36);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy(v36, 1, 0LL);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v27;
          }
          v28 = v36;
          if ( v38 >= 8 )
            v28 = *(char **)v36;
          *((_BYTE *)this + 89) = (int)_o__wcstoui64(v28, 0LL, 0LL) > 0;
          v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy(v36, 1, 0LL);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v30;
          }
          ++v31;
        }
        std::wstring::_Tidy(v36, 1, 0LL);
      }
      std::wstring::_Tidy(v39, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v15 == 1 && v23 == 1 && v31 == 1 )
      {
        if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v33 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v33, 4069LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
                           v7);
  }
  return result;
}
