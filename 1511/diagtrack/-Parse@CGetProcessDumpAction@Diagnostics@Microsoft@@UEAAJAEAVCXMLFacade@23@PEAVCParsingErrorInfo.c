/*
 * XREFs of ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E6A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007B3E4 (--$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800E5480 (-CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::Parse(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  Microsoft::Diagnostics::CGetProcessDumpAction *v5; // r14
  int v6; // ebx
  wil *v7; // rcx
  __int64 result; // rax
  int v9; // r15d
  int v10; // r13d
  int v11; // r12d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v37; // [rsp+30h] [rbp-98h]
  __int64 v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+30h] [rbp-98h]
  int v40; // [rsp+38h] [rbp-90h] BYREF
  __int64 v41; // [rsp+40h] [rbp-88h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-68h]
  wchar_t *String1[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  v5 = this;
  try
  {
    if ( (dword_180177238 & 1) != 0 )
    {
      v6 = dword_18017723C;
    }
    else
    {
      dword_180177238 |= 1u;
      v6 = Microsoft::Diagnostics::CGetProcessDumpAction::CheckModuleExists(this, (const unsigned __int16 *)a2);
      dword_18017723C = v6;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v9 = 0;
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v43 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x66,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v14;
      }
      std::wstring::wstring((void **)String1, (void **)L"processname");
      v15 = (const wchar_t *)String2;
      if ( v43 >= 8 )
        v15 = String2[0];
      v16 = (const wchar_t *)String1;
      if ( v45 >= 8 )
        v16 = String1[0];
      v17 = _wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v5 + 15);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v19;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)v5 + 15);
        v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v21;
        }
        ++v9;
LABEL_31:
        v5 = this;
        goto LABEL_42;
      }
      std::wstring::wstring((void **)String1, (void **)L"processid");
      v22 = (const wchar_t *)String2;
      if ( v43 >= 8 )
        v22 = String2[0];
      v23 = (const wchar_t *)String1;
      if ( v45 >= 8 )
        v23 = String1[0];
      v24 = _wcsicmp(v23, v22) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v24 )
      {
        v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v5 + 19);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x73,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v26;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)v5 + 19);
        v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x76,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v28;
        }
        ++v11;
        goto LABEL_31;
      }
      std::wstring::wstring((void **)String1, (void **)L"type");
      v29 = (const wchar_t *)String2;
      if ( v43 >= 8 )
        v29 = String2[0];
      v30 = (const wchar_t *)String1;
      if ( v45 >= 8 )
        v30 = String1[0];
      v31 = _wcsicmp(v30, v29) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v31 )
      {
        if ( a3 )
        {
          v37 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v37, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v45 = 7LL;
      String1[2] = 0LL;
      LOWORD(String1[0]) = 0;
      v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v32);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v33;
      }
      *((_DWORD *)v5 + 46) = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)String1);
      v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x81,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v34);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v35;
      }
      ++v10;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
LABEL_42:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v7 = (wil *)(Element + 0x80000000);
    if ( (int)v7 < 0 || Element == -2147024270 )
    {
      if ( v10 == 1 && v11 + v9 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v38 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v38, 4018LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9A,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x91,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v39 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      159LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v39);
    return v39;
  }
  return result;
}
