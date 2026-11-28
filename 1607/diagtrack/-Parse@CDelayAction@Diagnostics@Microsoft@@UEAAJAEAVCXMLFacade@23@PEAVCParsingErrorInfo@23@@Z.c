/*
 * XREFs of ?Parse@CDelayAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180134150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::Parse(
        Microsoft::Diagnostics::CDelayAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *v34; // rax
  char v35; // [rsp+20h] [rbp-A8h]
  int v36; // [rsp+30h] [rbp-98h] BYREF
  __int64 v37; // [rsp+38h] [rbp-90h]
  __int64 v38[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v39; // [rsp+50h] [rbp-78h]
  unsigned __int64 v40; // [rsp+58h] [rbp-70h]
  _QWORD v41[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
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
        v41[3] = 7LL;
        v41[2] = 0LL;
        LOWORD(v41[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v41);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v10;
        }
        std::wstring::wstring((char *)v38, (char *)L"delayms");
        v12 = v38;
        if ( v40 >= 8 )
          v12 = (__int64 *)v38[0];
        v13 = (unsigned int)_o__wcsicmp(v12) == 0;
        std::wstring::_Tidy(v38, 1, 0LL);
        if ( v13 )
        {
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(v38[0]) = 0;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v38);
          v15 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(v38, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v15;
          }
          *((_QWORD *)this + 9) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v38);
          v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)v16);
            std::wstring::_Tidy(v38, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v17;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring((char *)v38, (char *)L"rangems");
          v18 = v38;
          if ( v40 >= 8 )
            v18 = (__int64 *)v38[0];
          v19 = (unsigned int)_o__wcsicmp(v18) == 0;
          std::wstring::_Tidy(v38, 1, 0LL);
          if ( v19 )
          {
            v40 = 7LL;
            v39 = 0LL;
            LOWORD(v38[0]) = 0;
            v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v38);
            v21 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v20);
              std::wstring::_Tidy(v38, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
              return v21;
            }
            *((_QWORD *)this + 10) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v38);
            *((_BYTE *)this + 96) = 1;
            v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xBC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v22);
              std::wstring::_Tidy(v38, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
              return v23;
            }
          }
          else
          {
            std::wstring::wstring((char *)v38, (char *)L"tolerancems");
            v24 = v38;
            if ( v40 >= 8 )
              v24 = (__int64 *)v38[0];
            v25 = (unsigned int)_o__wcsicmp(v24) == 0;
            std::wstring::_Tidy(v38, 1, 0LL);
            if ( !v25 )
            {
              if ( a3 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64)a3,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"getfileaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v41, 1, 0LL);
              return 2147944010LL;
            }
            v40 = 7LL;
            v39 = 0LL;
            LOWORD(v38[0]) = 0;
            v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v38);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy(v38, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
              return v27;
            }
            *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v38);
            *((_BYTE *)this + 97) = 1;
            v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy(v38, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
              return v29;
            }
          }
        }
        std::wstring::_Tidy(v38, 1, 0LL);
        std::wstring::_Tidy(v41, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 == 1 )
      {
        if ( !*((_BYTE *)this + 96) || *((_QWORD *)this + 10) <= *((_QWORD *)this + 9) )
          return 0LL;
        if ( a3 )
        {
          v31 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v31, 0x1027u, v35);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)0x8007064ALL);
        return 2147944010LL;
      }
    }
    if ( a3 )
    {
      v34 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v34, 0x1026u, v35);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v8);
  }
  return result;
}
