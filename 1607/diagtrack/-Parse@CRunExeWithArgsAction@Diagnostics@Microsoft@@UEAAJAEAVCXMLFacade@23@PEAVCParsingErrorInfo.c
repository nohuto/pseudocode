/*
 * XREFs of ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180139E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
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
 *     ?IsParsedActionPermitted@CRunExeWithArgsAction@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180139C88 (-IsParsedActionPermitted@CRunExeWithArgsAction@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::Parse(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r13d
  int v7; // r12d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v32; // rax
  int v33; // eax
  unsigned int v34; // ebx
  __int64 *v35; // rax
  char v36; // [rsp+20h] [rbp-A8h]
  int v37; // [rsp+30h] [rbp-98h] BYREF
  __int64 v38; // [rsp+38h] [rbp-90h]
  _QWORD v39[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v40[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)(unsigned int)v33);
        return v34;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v39[3] = 7LL;
        v39[2] = 0LL;
        LOWORD(v39[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v39);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy(v39, 1, 0LL);
          return v10;
        }
        std::wstring::wstring((char *)v40, (char *)L"exename");
        v13 = v40;
        if ( v41 >= 8 )
          v13 = (__int64 *)v40[0];
        v14 = (unsigned int)_o__wcsicmp(v13) == 0;
        std::wstring::_Tidy(v40, 1, 0LL);
        if ( v14 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
          v16 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2C6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v16;
          }
          Microsoft::Diagnostics::Utils::ToLowercase((char *)this + 72);
          v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2C8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy(v39, 1, 0LL);
            return v18;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring((char *)v40, (char *)L"commandline");
          v19 = v40;
          if ( v41 >= 8 )
            v19 = (__int64 *)v40[0];
          v20 = (unsigned int)_o__wcsicmp(v19) == 0;
          std::wstring::_Tidy(v40, 1, 0LL);
          if ( v20 )
          {
            v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2CE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy(v39, 1, 0LL);
              return v22;
            }
            v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2CF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy(v39, 1, 0LL);
              return v24;
            }
            ++v7;
          }
          else
          {
            std::wstring::wstring((char *)v40, (char *)L"maximumruntimems");
            v25 = v40;
            if ( v41 >= 8 )
              v25 = (__int64 *)v40[0];
            v26 = (unsigned int)_o__wcsicmp(v25) == 0;
            std::wstring::_Tidy(v40, 1, 0LL);
            if ( !v26 )
            {
              if ( a3 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64)a3,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"runexewithargsaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2E2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v39, 1, 0LL);
              return 2147944010LL;
            }
            v41 = 7LL;
            v40[2] = 0LL;
            LOWORD(v40[0]) = 0;
            v27 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v40);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy(v40, 1, 0LL);
              std::wstring::_Tidy(v39, 1, 0LL);
              return v28;
            }
            *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v40);
            v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v29);
              std::wstring::_Tidy(v40, 1, 0LL);
              std::wstring::_Tidy(v39, 1, 0LL);
              return v30;
            }
            std::wstring::_Tidy(v40, 1, 0LL);
          }
        }
        std::wstring::_Tidy(v39, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 == 1 && v7 == 1 )
      {
        if ( Microsoft::Diagnostics::CRunExeWithArgsAction::IsParsedActionPermitted(this) )
          return 0LL;
        if ( a3 )
        {
          v32 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v32, 0x1029u, v36);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)0x87C5101ELL);
        return 2277838878LL;
      }
    }
    if ( a3 )
    {
      v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v35, 0x1028u, v36);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x303,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                           v11);
  }
  return result;
}
