/*
 * XREFs of ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801265C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800E8F2C (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::Parse(
        Microsoft::Diagnostics::CGetRegKeyAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  __int64 *v5; // r14
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  int *v11; // rcx
  bool v12; // bl
  int InnerText; // eax
  unsigned int v14; // ebx
  int *v15; // rbx
  __int64 *CurrentFilePosition; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // r13d
  int *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r12d
  int *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // r15d
  __int64 *v34; // rax
  __int64 *v35; // rax
  char v36; // [rsp+20h] [rbp-A8h]
  _QWORD v37[2]; // [rsp+30h] [rbp-98h] BYREF
  int v38[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v39; // [rsp+50h] [rbp-78h]
  unsigned __int64 v40; // [rsp+58h] [rbp-70h]
  _QWORD v41[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v37[1] = -2LL;
  v5 = (__int64 *)this;
  v37[0] = this;
  try
  {
    v19 = 0;
    v26 = 0;
    v33 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v41[3] = 7LL;
      v41[2] = 0LL;
      LOWORD(v41[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v41);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x249,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v41, 1, 0LL);
        return v9;
      }
      std::wstring::wstring((char *)v38, (char *)L"hive");
      v11 = v38;
      if ( v40 >= 8 )
        v11 = *(int **)v38;
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(v38, 1, 0LL);
      if ( v12 )
      {
        v40 = 7LL;
        v39 = 0LL;
        LOWORD(v38[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v38);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x24E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v14;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((__int64)v38, 1, v5 + 17) < 0 )
        {
          if ( a3 )
          {
            v15 = v38;
            if ( v40 >= 8 )
              LOBYTE(v15) = v38[0];
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64)a3,
              700,
              *CurrentFilePosition,
              0xFB3u,
              (char)v15);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x256,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return 2147944010LL;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x259,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy(v38, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          return v18;
        }
        ++v19;
        std::wstring::_Tidy(v38, 1, 0LL);
      }
      else
      {
        std::wstring::wstring((char *)v38, (char *)L"keyname");
        v20 = v38;
        if ( v40 >= 8 )
          v20 = *(int **)v38;
        v21 = (unsigned int)_o__wcsicmp(v20) == 0;
        std::wstring::_Tidy(v38, 1, 0LL);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v5 + 9);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x25F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v23;
          }
          Microsoft::Diagnostics::Utils::TrimString(v5 + 9);
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x261,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v25;
          }
          ++v26;
        }
        else
        {
          std::wstring::wstring((char *)v38, (char *)L"valuename");
          v27 = v38;
          if ( v40 >= 8 )
            v27 = *(int **)v38;
          v28 = (unsigned int)_o__wcsicmp(v27) == 0;
          std::wstring::_Tidy(v38, 1, 0LL);
          if ( !v28 )
          {
            if ( a3 )
            {
              v34 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *v34,
                0xFA0u,
                (char)L"getregkeyaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x275,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v41, 1, 0LL);
            return 2147944010LL;
          }
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v5 + 13);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x267,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v30;
          }
          Microsoft::Diagnostics::Utils::TrimString(v5 + 13);
          v31 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x269,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy(v41, 1, 0LL);
            return v32;
          }
          ++v33;
        }
        v5 = (__int64 *)v37[0];
      }
      std::wstring::_Tidy(v41, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v19 == 1 && v26 == 1 && v33 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v35, 0xFB4u, v36);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x282,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x279,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x287,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v7);
  }
  return result;
}
