/*
 * XREFs of ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180072010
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
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072490 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E24E8 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetFileAction::Parse(
        Microsoft::Diagnostics::CGetFileAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  wil *v10; // rcx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+30h] [rbp-98h]
  __int64 v30; // [rsp+30h] [rbp-98h]
  unsigned int v31; // [rsp+30h] [rbp-98h]
  _BYTE v32[8]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v33; // [rsp+40h] [rbp-88h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-68h]
  wchar_t *String1[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v33 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x91,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)(unsigned int)v26);
        return v27;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v35 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
        v9 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6F,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v9;
        }
        std::wstring::wstring((void **)String1, (void **)L"path");
        v12 = (const wchar_t *)String2;
        if ( v35 >= 8 )
          v12 = String2[0];
        v13 = (const wchar_t *)String1;
        if ( v37 >= 8 )
          v13 = String1[0];
        v14 = _wcsicmp(v13, v12) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v14 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
          v16 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x73,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v16;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 15);
          v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x76,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v18;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"deleteonget");
          v19 = (const wchar_t *)String2;
          if ( v35 >= 8 )
            v19 = String2[0];
          v20 = (const wchar_t *)String1;
          if ( v37 >= 8 )
            v20 = String1[0];
          v21 = _wcsicmp(v20, v19) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v21 )
          {
            if ( a3 )
            {
              v29 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v32);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v29, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x89,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v37 = 7LL;
          String1[2] = 0LL;
          LOWORD(String1[0]) = 0;
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7D,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v23;
          }
          *((_BYTE *)this + 152) = Microsoft::Diagnostics::Utils::StringToBool(String1);
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v25;
          }
          std::wstring::_Tidy((void **)String1, 1, 0LL);
        }
        std::wstring::_Tidy((void **)String2, 1, 0LL);
      }
      v10 = (wil *)(Element + 0x80000000);
      if ( (int)v10 >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 == 1 )
        return 0LL;
    }
    if ( a3 )
    {
      v30 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v32);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v30, 4015LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9B,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    v31 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)v31,
      v28);
    return v31;
  }
  return result;
}
