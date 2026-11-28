/*
 * XREFs of ?Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F04E4 (-CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV-$basic_string@GU-$char_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Parse(
        Microsoft::Diagnostics::CSnapTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  bool v7; // bl
  bool v8; // bl
  bool v9; // bl
  bool v10; // bl
  unsigned int Element; // eax
  unsigned int v12; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  __int64 *v17; // rcx
  bool v18; // bl
  int InnerText; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v30; // rax
  _QWORD *v31; // rax
  char v32; // [rsp+20h] [rbp-138h]
  __int64 v33[2]; // [rsp+30h] [rbp-128h] BYREF
  _QWORD v34[4]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v35[3]; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-E0h]
  __int64 v37[4]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v38[4]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v39[4]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v40[4]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v41[4]; // [rsp+100h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v33[1] = -2LL;
  try
  {
    v6 = 0;
    v41[3] = 7LL;
    v41[2] = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((char *)v34, (char *)L"isautologger");
    std::wstring::wstring((char *)v35, (char *)&pwsz);
    v7 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v35,
                         (__int64)v34,
                         v41) != 1;
    std::wstring::_Tidy(v35, 1, 0LL);
    std::wstring::_Tidy(v34, 1, 0LL);
    if ( v7 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::StringToBool(v41);
    v40[3] = 7LL;
    v40[2] = 0LL;
    LOWORD(v40[0]) = 0;
    std::wstring::wstring((char *)v34, (char *)L"requireexclusive");
    std::wstring::wstring((char *)v35, (char *)&pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v35,
                         (__int64)v34,
                         v40) != 1;
    std::wstring::_Tidy(v35, 1, 0LL);
    std::wstring::_Tidy(v34, 1, 0LL);
    if ( v8 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::StringToBool(v40);
    v39[3] = 7LL;
    v39[2] = 0LL;
    LOWORD(v39[0]) = 0;
    std::wstring::wstring((char *)v34, (char *)L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)v35, (char *)&pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v35,
                         (__int64)v34,
                         v39) != 1;
    std::wstring::_Tidy(v35, 1, 0LL);
    std::wstring::_Tidy(v34, 1, 0LL);
    if ( v9 )
      *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v39);
    v38[3] = 7LL;
    v38[2] = 0LL;
    LOWORD(v38[0]) = 0;
    std::wstring::wstring((char *)v34, (char *)L"requirengenpdbs");
    std::wstring::wstring((char *)v35, (char *)&pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v35,
                          (__int64)v34,
                          v38) != 1;
    std::wstring::_Tidy(v35, 1, 0LL);
    std::wstring::_Tidy(v34, 1, 0LL);
    if ( v10 )
      *((_BYTE *)this + 83) = Microsoft::Diagnostics::Utils::StringToBool(v38);
    v37[3] = 7LL;
    v37[2] = 0LL;
    LOWORD(v37[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      v34[3] = 7LL;
      v34[2] = 0LL;
      LOWORD(v34[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v34);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v37, 1, 0LL);
        std::wstring::_Tidy(v38, 1, 0LL);
        std::wstring::_Tidy(v39, 1, 0LL);
        std::wstring::_Tidy(v40, 1, 0LL);
        std::wstring::_Tidy(v41, 1, 0LL);
        return v14;
      }
      std::wstring::wstring((char *)v35, (char *)L"traceprofile");
      v17 = v35;
      if ( v36 >= 8 )
        v17 = (__int64 *)v35[0];
      v18 = (unsigned int)_o__wcsicmp(v17) == 0;
      std::wstring::_Tidy(v35, 1, 0LL);
      if ( v18 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v37);
        v20 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v39, 1, 0LL);
          std::wstring::_Tidy(v40, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v20;
        }
        v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v39, 1, 0LL);
          std::wstring::_Tidy(v40, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v22;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((char *)v35, (char *)L"savetolocalstore");
        v23 = v35;
        if ( v36 >= 8 )
          v23 = (__int64 *)v35[0];
        v24 = (unsigned int)_o__wcsicmp(v23) == 0;
        std::wstring::_Tidy(v35, 1, 0LL);
        if ( !v24 )
        {
          if ( a3 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v33);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64)a3,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"snaptraceaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v39, 1, 0LL);
          std::wstring::_Tidy(v40, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return 2147944010LL;
        }
        v36 = 7LL;
        v35[2] = 0LL;
        LOWORD(v35[0]) = 0;
        v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v35);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v39, 1, 0LL);
          std::wstring::_Tidy(v40, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v26;
        }
        *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::StringToBool(v35);
        v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v39, 1, 0LL);
          std::wstring::_Tidy(v40, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v28;
        }
        std::wstring::_Tidy(v35, 1, 0LL);
      }
      std::wstring::_Tidy(v34, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        v31 = (_QWORD *)std::wstring::wstring((__int64)v35, v37);
        v33[0] = *((_QWORD *)xmmword_1801CEFF0 + 1);
        *((_QWORD *)this + 9) = Microsoft::Diagnostics::CTraceSlotSafeWrapper::CalculateTraceHash(v33[0], v31);
        std::wstring::_Tidy(v37, 1, 0LL);
        std::wstring::_Tidy(v38, 1, 0LL);
        std::wstring::_Tidy(v39, 1, 0LL);
        std::wstring::_Tidy(v40, 1, 0LL);
        std::wstring::_Tidy(v41, 1, 0LL);
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v30 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v33);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v30, 0xFEDu, v32);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v37, 1, 0LL);
        std::wstring::_Tidy(v38, 1, 0LL);
        std::wstring::_Tidy(v39, 1, 0LL);
        std::wstring::_Tidy(v40, 1, 0LL);
        std::wstring::_Tidy(v41, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v37, 1, 0LL);
      std::wstring::_Tidy(v38, 1, 0LL);
      std::wstring::_Tidy(v39, 1, 0LL);
      std::wstring::_Tidy(v40, 1, 0LL);
      std::wstring::_Tidy(v41, 1, 0LL);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v15);
  }
  return result;
}
