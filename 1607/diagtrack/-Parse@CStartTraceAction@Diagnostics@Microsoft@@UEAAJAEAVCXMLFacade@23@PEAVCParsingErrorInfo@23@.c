/*
 * XREFs of ?Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012C660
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
 *     ?AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N4W4TracePriority@23@@Z @ 0x1800D2334 (-AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V-$basic_string@GU-$char.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CStartTraceAction::Parse(
        Microsoft::Diagnostics::CStartTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r13d
  unsigned int v8; // r12d
  bool v9; // bl
  __int64 v10; // r8
  bool v11; // bl
  __int64 v12; // r8
  unsigned int Element; // eax
  unsigned int v14; // ebx
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  __int64 *v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  __int64 *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  __int64 *v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v39; // rax
  __int64 *v40; // rax
  __int64 *v41; // rax
  _QWORD *v42; // rax
  char v43; // [rsp+20h] [rbp-118h]
  int v44; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-F0h]
  __int64 v46[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-D8h]
  unsigned __int64 v48; // [rsp+68h] [rbp-D0h]
  _QWORD v49[4]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v50[4]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v51[4]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v52[4]; // [rsp+D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v45 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v52[3] = 7LL;
    v52[2] = 0LL;
    LOWORD(v52[0]) = 0;
    std::wstring::wstring((char *)v49, (char *)L"isautologger");
    std::wstring::wstring((char *)v46, (char *)&pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v46,
                         (__int64)v49,
                         v52) != 1;
    std::wstring::_Tidy(v46, 1, 0LL);
    std::wstring::_Tidy(v49, 1, 0LL);
    v10 = 0LL;
    if ( v9 )
      *((_BYTE *)this + 92) = Microsoft::Diagnostics::Utils::StringToBool(v52);
    v51[3] = 7LL;
    v51[2] = v10;
    LOWORD(v51[0]) = v10;
    std::wstring::wstring((char *)v49, (char *)L"requireexclusive");
    std::wstring::wstring((char *)v46, (char *)&pwsz);
    v11 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v46,
                          (__int64)v49,
                          v51) != 1;
    std::wstring::_Tidy(v46, 1, 0LL);
    std::wstring::_Tidy(v49, 1, 0LL);
    v12 = 0LL;
    if ( v11 )
      *((_BYTE *)this + 93) = Microsoft::Diagnostics::Utils::StringToBool(v51);
    v50[3] = 7LL;
    v50[2] = v12;
    LOWORD(v50[0]) = v12;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v14 = Element;
      if ( Element )
        break;
      v49[3] = 7LL;
      v49[2] = 0LL;
      LOWORD(v49[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v49);
      v16 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x78,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v49, 1, 0LL);
        std::wstring::_Tidy(v50, 1, 0LL);
        std::wstring::_Tidy(v51, 1, 0LL);
        std::wstring::_Tidy(v52, 1, 0LL);
        return v16;
      }
      std::wstring::wstring((char *)v46, (char *)L"traceprofile");
      v19 = v46;
      if ( v48 >= 8 )
        v19 = (__int64 *)v46[0];
      v20 = (unsigned int)_o__wcsicmp(v19) == 0;
      std::wstring::_Tidy(v46, 1, 0LL);
      if ( v20 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v50);
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v49, 1, 0LL);
          std::wstring::_Tidy(v50, 1, 0LL);
          std::wstring::_Tidy(v51, 1, 0LL);
          std::wstring::_Tidy(v52, 1, 0LL);
          return v22;
        }
        v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy(v49, 1, 0LL);
          std::wstring::_Tidy(v50, 1, 0LL);
          std::wstring::_Tidy(v51, 1, 0LL);
          std::wstring::_Tidy(v52, 1, 0LL);
          return v24;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((char *)v46, (char *)L"maxdurationsec");
        v25 = v46;
        if ( v48 >= 8 )
          v25 = (__int64 *)v46[0];
        v26 = (unsigned int)_o__wcsicmp(v25) == 0;
        std::wstring::_Tidy(v46, 1, 0LL);
        if ( v26 )
        {
          v48 = 7LL;
          v47 = 0LL;
          LOWORD(v46[0]) = 0;
          v27 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v46);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x84,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            return v28;
          }
          *((_QWORD *)this + 10) = 10000000 * Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v46);
          v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x88,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            return v30;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring((char *)v46, (char *)L"tracepriority");
          v31 = v46;
          if ( v48 >= 8 )
            v31 = (__int64 *)v46[0];
          v32 = (unsigned int)_o__wcsicmp(v31) == 0;
          std::wstring::_Tidy(v46, 1, 0LL);
          if ( !v32 )
          {
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"starttraceaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            return 2147944010LL;
          }
          v48 = 7LL;
          v47 = 0LL;
          LOWORD(v46[0]) = 0;
          v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v46);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            return v34;
          }
          v35 = v46;
          if ( v48 >= 8 )
            v35 = (__int64 *)v46[0];
          *((_DWORD *)this + 22) = _o__wcstoui64(v35, 0LL, 0LL);
          v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x93,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            return v37;
          }
          ++v8;
        }
        std::wstring::_Tidy(v46, 1, 0LL);
      }
      std::wstring::_Tidy(v49, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v8 <= 1 )
          {
            v42 = (_QWORD *)std::wstring::wstring((__int64)v46, v50);
            *((_QWORD *)this + 9) = Microsoft::Diagnostics::CTraceManager::AddTrace(
                                      (__int64)xmmword_1801CEFF0,
                                      0,
                                      v42,
                                      (int)this + 16,
                                      *((_QWORD *)this + 10),
                                      *((_BYTE *)this + 93),
                                      *((_BYTE *)this + 92),
                                      *((_DWORD *)this + 22));
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v41 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v41, 0xFEFu, v43);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v50, 1, 0LL);
            std::wstring::_Tidy(v51, 1, 0LL);
            std::wstring::_Tidy(v52, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v40 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v40, 0xFF0u, v43);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v50, 1, 0LL);
          std::wstring::_Tidy(v51, 1, 0LL);
          std::wstring::_Tidy(v52, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v39 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v39, 0xFEFu, v43);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v50, 1, 0LL);
        std::wstring::_Tidy(v51, 1, 0LL);
        std::wstring::_Tidy(v52, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v50, 1, 0LL);
      std::wstring::_Tidy(v51, 1, 0LL);
      std::wstring::_Tidy(v52, 1, 0LL);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           v17);
  }
  return result;
}
