/*
 * XREFs of ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180123A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x180122340 (-CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F5A0 (--$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::Parse(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // r12d
  int v10; // r13d
  int v11; // esi
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  __int64 *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  __int64 *v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v40; // rax
  char v41; // [rsp+20h] [rbp-A8h]
  int v42; // [rsp+30h] [rbp-98h]
  _DWORD v43[3]; // [rsp+34h] [rbp-94h] BYREF
  __int64 v44; // [rsp+40h] [rbp-88h]
  _QWORD v45[4]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v46[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v47; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v44 = -2LL;
  try
  {
    if ( (dword_1801CF70C & 1) != 0 )
    {
      v6 = dword_1801CF710;
    }
    else
    {
      dword_1801CF70C |= 1u;
      v6 = Microsoft::Diagnostics::CGetProcessDumpAction::CheckModuleExists(this, (unsigned __int16 *)a2);
      dword_1801CF710 = v6;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v9 = 0;
    v43[0] = 0;
    v10 = 0;
    v11 = 0;
    v42 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v45[3] = 7LL;
      v45[2] = 0LL;
      LOWORD(v45[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v45);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v45, 1, 0LL);
        return v14;
      }
      std::wstring::wstring((char *)v46, (char *)L"processname");
      v15 = v46;
      if ( v47 >= 8 )
        v15 = (__int64 *)v46[0];
      v16 = (unsigned int)_o__wcsicmp(v15) == 0;
      std::wstring::_Tidy(v46, 1, 0LL);
      if ( v16 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
        v18 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x70,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v18;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 9);
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x73,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v20;
        }
        ++v9;
LABEL_27:
        v11 = v42;
        goto LABEL_44;
      }
      std::wstring::wstring((char *)v46, (char *)L"processid");
      v21 = v46;
      if ( v47 >= 8 )
        v21 = (__int64 *)v46[0];
      v22 = (unsigned int)_o__wcsicmp(v21) == 0;
      std::wstring::_Tidy(v46, 1, 0LL);
      if ( v22 )
      {
        v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 17);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x79,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v24;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 17);
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v26;
        }
        ++v10;
        goto LABEL_27;
      }
      std::wstring::wstring((char *)v46, (char *)L"servicename");
      v27 = v46;
      if ( v47 >= 8 )
        v27 = (__int64 *)v46[0];
      v28 = (unsigned int)_o__wcsicmp(v27) == 0;
      std::wstring::_Tidy(v46, 1, 0LL);
      if ( v28 )
      {
        v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x82,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v30;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 13);
        v31 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x85,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v32;
        }
        v11 = ++v42;
      }
      else
      {
        std::wstring::wstring((char *)v46, (char *)L"type");
        v33 = v46;
        if ( v47 >= 8 )
          v33 = (__int64 *)v46[0];
        v34 = (unsigned int)_o__wcsicmp(v33) == 0;
        std::wstring::_Tidy(v46, 1, 0LL);
        if ( !v34 )
        {
          if ( a3 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v43);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64)a3,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"getprocessdumpaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v45, 1, 0LL);
          return 2147944010LL;
        }
        v47 = 7LL;
        v46[2] = 0LL;
        LOWORD(v46[0]) = 0;
        v35 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v46);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy(v46, 1, 0LL);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v36;
        }
        *((_DWORD *)this + 42) = Microsoft::Diagnostics::Utils::StringToIntT<char>(v46);
        v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy(v46, 1, 0LL);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v38;
        }
        ++v43[0];
        std::wstring::_Tidy(v46, 1, 0LL);
      }
LABEL_44:
      std::wstring::_Tidy(v45, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v43[0] == 1 && v9 + v11 + v10 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v40 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v43);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v40, 0xFB2u, v41);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v7);
  }
  return result;
}
