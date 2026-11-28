/*
 * XREFs of ?Parse@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013D150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800A11AC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSoftLandingAction::Parse(
        Microsoft::Diagnostics::CSoftLandingAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  char v6; // r14
  char v7; // r15
  unsigned int Element; // ebx
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // r14d
  int v17; // eax
  unsigned int v18; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  __int64 *v24; // rcx
  int v25; // eax
  __int64 *v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  __int64 *v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  __int64 *v32; // rax
  char v33; // [rsp+20h] [rbp-B8h]
  int v34; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+38h] [rbp-A0h]
  _QWORD v36[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v37[3]; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-60h]
  CLSID v39; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)(unsigned int)v30);
        return v31;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v36[3] = 7LL;
        v36[2] = 0LL;
        LOWORD(v36[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v36);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x60,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v11;
        }
        std::wstring::wstring((char *)v37, (char *)L"campaignid");
        v13 = v37;
        if ( v38 >= 8 )
          v13 = (__int64 *)v37[0];
        v14 = (unsigned int)_o__wcsicmp(v13) == 0;
        std::wstring::_Tidy(v37, 1, 0LL);
        if ( v14 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
          v16 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x64,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v16;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 9);
          if ( (int)Microsoft::Diagnostics::Utils::GUIDFromString((_QWORD *)this + 9, &v39) < 0 )
          {
            std::wstring::assign((_QWORD *)this + 9, &pwsz);
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x77,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v36, 1, 0LL);
            return 2147944010LL;
          }
          v6 = 1;
          v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v18;
          }
        }
        else
        {
          std::wstring::wstring((char *)v37, (char *)L"ruletype");
          v20 = v37;
          if ( v38 >= 8 )
            v20 = (__int64 *)v37[0];
          v21 = (unsigned int)_o__wcsicmp(v20) == 0;
          std::wstring::_Tidy(v37, 1, 0LL);
          if ( !v21 )
          {
            if ( a3 )
            {
              v29 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *v29,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v36, 1, 0LL);
            return 2147944010LL;
          }
          v38 = 7LL;
          v37[2] = 0LL;
          LOWORD(v37[0]) = 0;
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v37);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy(v37, 1, 0LL);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v23;
          }
          v24 = v37;
          if ( v38 >= 8 )
            v24 = (__int64 *)v37[0];
          v25 = _o__wcstoui64(v24, 0LL, 0LL);
          if ( (unsigned int)(v25 - 1) > 2 )
          {
            if ( a3 )
            {
              v26 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *v26,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x91,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v37, 1, 0LL);
            std::wstring::_Tidy(v36, 1, 0LL);
            return 2147944010LL;
          }
          *((_DWORD *)this + 26) = v25;
          v7 = 1;
          v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy(v37, 1, 0LL);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v28;
          }
          std::wstring::_Tidy(v37, 1, 0LL);
        }
        std::wstring::_Tidy(v36, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 && v7 )
        return 0LL;
    }
    if ( a3 )
    {
      v32 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v32, 0xFA0u, v33);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
                           v9);
  }
  return result;
}
