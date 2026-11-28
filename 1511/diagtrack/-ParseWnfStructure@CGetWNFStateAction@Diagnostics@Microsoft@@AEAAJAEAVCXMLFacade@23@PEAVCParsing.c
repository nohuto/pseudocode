/*
 * XREFs of ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EDC74
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ECD70 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180032C00 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?push_back@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x1800EEC04 (-push_back@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_T.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseWnfStructure(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // ecx
  __int64 v21; // [rsp+30h] [rbp-88h] BYREF
  int v22; // [rsp+38h] [rbp-80h] BYREF
  __int64 v23; // [rsp+40h] [rbp-78h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-58h]
  wchar_t *String1[3]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        v9 = (wil *)(Element + 0x80000000);
        if ( (int)v9 < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)Element);
        return Element;
      }
      v25 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x18D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v8;
      }
      std::wstring::wstring((void **)String1, (void **)L"type");
      v11 = (const wchar_t *)String2;
      if ( v25 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v27 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v13 )
        break;
      v27 = 7LL;
      String1[2] = 0LL;
      LOWORD(String1[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
      v15 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x192,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v15;
      }
      LODWORD(v21) = 0;
      v16 = Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)String1, &v21);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x195,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v17;
      }
      v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x197,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v19;
      }
      if ( (unsigned int)v21 <= 0x13 && (v20 = 540678, _bittest(&v20, v21)) || (unsigned int)(v21 - 300) <= 1 )
      {
        if ( a3 )
        {
          v21 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v22);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v21, 4021LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1A2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      std::vector<enum _TDH_IN_TYPE>::push_back((char *)this + 128, &v21);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( a3 )
    {
      v21 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v22);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v21, 4000LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B0,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)(unsigned int)v21);
    return (unsigned int)v21;
  }
  return result;
}
