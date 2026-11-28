/*
 * XREFs of ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180121A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::Parse(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  int v7; // r15d
  unsigned int Element; // ebx
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  char *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  char *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  __int64 *CurrentFilePosition; // rax
  int v30; // eax
  unsigned int v31; // ebx
  __int64 *v32; // rax
  char v33; // [rsp+20h] [rbp-A8h]
  int v34; // [rsp+30h] [rbp-98h] BYREF
  __int64 v35; // [rsp+38h] [rbp-90h]
  _QWORD v36[4]; // [rsp+40h] [rbp-88h] BYREF
  char v37[24]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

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
          (void *)0xFA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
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
            (void *)0xCE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy(v36, 1, 0LL);
          return v11;
        }
        std::wstring::wstring(v37, (char *)L"processid");
        v13 = v37;
        if ( v38 >= 8 )
          v13 = *(char **)v37;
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
              (void *)0xD2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v16;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 9);
          v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy(v36, 1, 0LL);
            return v18;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring(v37, (char *)L"processnamesubstring");
          v19 = v37;
          if ( v38 >= 8 )
            v19 = *(char **)v37;
          v20 = (unsigned int)_o__wcsicmp(v19) == 0;
          std::wstring::_Tidy(v37, 1, 0LL);
          if ( v20 )
          {
            v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy(v36, 1, 0LL);
              return v22;
            }
            Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 13);
            Microsoft::Diagnostics::Utils::ToLowercase((char *)this + 104);
            v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy(v36, 1, 0LL);
              return v24;
            }
            ++v7;
          }
          else
          {
            std::wstring::wstring(v37, (char *)L"systemonly");
            v25 = v37;
            if ( v38 >= 8 )
              v25 = *(char **)v37;
            v26 = (unsigned int)_o__wcsicmp(v25) == 0;
            std::wstring::_Tidy(v37, 1, 0LL);
            if ( !v26 )
            {
              if ( a3 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64)a3,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"getmemoryinfoaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v36, 1, 0LL);
              return 2147944010LL;
            }
            v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy(v36, 1, 0LL);
              return v28;
            }
          }
        }
        std::wstring::_Tidy(v36, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 || v6 )
        goto LABEL_40;
    }
    *((_BYTE *)this + 136) = 1;
LABEL_40:
    if ( (unsigned int)(v7 + v6) <= 1 )
    {
      result = 0LL;
    }
    else
    {
      if ( a3 )
      {
        v32 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v32, 0xFB1u, v33);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                           v9);
  }
  return result;
}
