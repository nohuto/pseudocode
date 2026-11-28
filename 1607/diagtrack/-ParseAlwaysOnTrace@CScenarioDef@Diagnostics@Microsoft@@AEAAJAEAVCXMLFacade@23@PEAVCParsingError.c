/*
 * XREFs of ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D494C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x1800D2C20 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?push_back@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18003D848 (-push_back@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N4W4TracePriority@23@@Z @ 0x1800D2334 (-AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V-$basic_string@GU-$char.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?IsTraceValid@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F0954 (-IsTraceValid@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NV-$basic_string@GU-$char_traits.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace(
        Microsoft::Diagnostics::CScenarioDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  char v6; // r15
  int v7; // r14d
  char v8; // r12
  bool v9; // bl
  bool v10; // bl
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  unsigned int Element; // eax
  unsigned int v15; // ebx
  _QWORD *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rcx
  _DWORD *v22; // rax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  _DWORD *CurrentFilePosition; // rax
  unsigned int v27; // ebx
  _DWORD *v28; // rax
  unsigned int v29; // ebx
  _QWORD *v30; // rax
  unsigned __int64 v31[2]; // [rsp+40h] [rbp-F8h] BYREF
  _QWORD v32[4]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v33[4]; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v34[4]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v35[4]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD v36[4]; // [rsp+D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v31[1] = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    v36[3] = 7LL;
    v36[2] = 0LL;
    LOWORD(v36[0]) = 0;
    v8 = 0;
    std::wstring::wstring((char *)v32, (char *)L"isautologger");
    std::wstring::wstring((char *)v33, (char *)&pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v33, v32, v36) != 1;
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(v32, 1, 0LL);
    if ( v9 )
      v8 = Microsoft::Diagnostics::Utils::StringToBool(v36);
    v35[3] = 7LL;
    v35[2] = 0LL;
    LOWORD(v35[0]) = 0;
    std::wstring::wstring((char *)v32, (char *)L"requireexclusive");
    std::wstring::wstring((char *)v33, (char *)&pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v33, v32, v35) != 1;
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(v32, 1, 0LL);
    if ( v10 )
      v6 = Microsoft::Diagnostics::Utils::StringToBool(v35);
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x545,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x64A);
      std::wstring::_Tidy(v35, 1, 0LL);
      std::wstring::_Tidy(v36, 1, 0LL);
      result = v11;
    }
    else
    {
      v34[3] = 7LL;
      v34[2] = 0LL;
      LOWORD(v34[0]) = 0;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v15 = Element;
        if ( Element )
          break;
        v32[3] = 7LL;
        v32[2] = 0LL;
        LOWORD(v32[0]) = 0;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v32);
        std::wstring::wstring((char *)v33, (char *)L"traceprofile");
        v16 = v33;
        if ( v33[3] >= 8uLL )
          v16 = (_QWORD *)v33[0];
        v17 = (unsigned int)_o__wcsicmp(v16) == 0;
        std::wstring::_Tidy(v33, 1, 0LL);
        if ( !v17 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          v27 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x566,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy(v32, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v27;
        }
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v34);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x551,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v32, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v19;
        }
        v20 = std::wstring::wstring((__int64)v33, v34);
        v31[0] = *((_QWORD *)xmmword_1801CEFF0 + 2);
        if ( !(unsigned __int8)Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsTraceValid(v21, v20) )
        {
          if ( a3 )
          {
            v22 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, *(_QWORD *)v22, 4062LL);
          }
          v23 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x55A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy(v32, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v23;
        }
        ++v7;
        v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy(v32, 1, 0LL);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v25;
        }
        std::wstring::_Tidy(v32, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v7 )
        {
          v30 = (_QWORD *)std::wstring::wstring((__int64)v33, v34);
          v31[0] = Microsoft::Diagnostics::CTraceManager::AddTrace(
                     (__int64)xmmword_1801CEFF0,
                     1u,
                     v30,
                     (int)this + 8,
                     0LL,
                     v6,
                     v8,
                     0);
          std::vector<unsigned __int64>::push_back((unsigned __int64 *)this + 53, v31);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v28 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, *(_QWORD *)v28, 4063LL);
          }
          v29 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x576,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v36, 1, 0LL);
          result = v29;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)Element);
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v35, 1, 0LL);
        std::wstring::_Tidy(v36, 1, 0LL);
        result = v15;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x590,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v12);
  }
  return result;
}
