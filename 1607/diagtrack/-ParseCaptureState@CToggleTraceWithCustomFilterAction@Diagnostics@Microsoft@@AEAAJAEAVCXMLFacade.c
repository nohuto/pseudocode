/*
 * XREFs of ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013261C
 * Callers:
 *     ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801311D0 (-Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCPar.c)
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
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseCaptureState(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  char *v11; // rcx
  bool v12; // bl
  int InnerText; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // r12d
  char *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // r15d
  char *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  char v34; // [rsp+20h] [rbp-A8h]
  int v35; // [rsp+30h] [rbp-98h] BYREF
  __int64 v36; // [rsp+38h] [rbp-90h]
  _QWORD v37[4]; // [rsp+40h] [rbp-88h] BYREF
  char v38[24]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v36 = -2LL;
  try
  {
    v17 = 0;
    v24 = 0;
    v29 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v37[3] = 7LL;
      v37[2] = 0LL;
      LOWORD(v37[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v37);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v37, 1, 0LL);
        return v9;
      }
      std::wstring::wstring(v38, (char *)L"loggername");
      v11 = v38;
      if ( v39 >= 8 )
        v11 = *(char **)v38;
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(v38, 1, 0LL);
      if ( v12 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v37, 1, 0LL);
          return v14;
        }
        v15 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1CA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy(v37, 1, 0LL);
          return v16;
        }
        ++v17;
      }
      else
      {
        std::wstring::wstring(v38, (char *)L"provider");
        v18 = v38;
        if ( v39 >= 8 )
          v18 = *(char **)v38;
        v19 = (unsigned int)_o__wcsicmp(v18) == 0;
        std::wstring::_Tidy(v38, 1, 0LL);
        if ( v19 )
        {
          v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy(v37, 1, 0LL);
            return v21;
          }
          v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy(v37, 1, 0LL);
            return v23;
          }
          ++v24;
        }
        else
        {
          std::wstring::wstring(v38, (char *)L"filters");
          v25 = v38;
          if ( v39 >= 8 )
            v25 = *(char **)v38;
          v26 = (unsigned int)_o__wcsicmp(v25) == 0;
          std::wstring::_Tidy(v38, 1, 0LL);
          if ( !v26 )
          {
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"toggletracewithcustomfilteraction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1E6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v37, 1, 0LL);
            return 2147944010LL;
          }
          v27 = Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter(this, a2, a3);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy(v37, 1, 0LL);
            return v28;
          }
          ++v29;
        }
      }
      std::wstring::_Tidy(v37, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v17 == 1 )
      {
        if ( v24 == 1 )
        {
          if ( v29 == 1 )
          {
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v33 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v33, 0xFFBu, v34);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x205,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v32 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v32, 0xFFBu, v34);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v31 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v31, 0xFFBu, v34);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v7);
  }
  return result;
}
