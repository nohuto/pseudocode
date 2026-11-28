/*
 * XREFs of ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18003AD10
 * Callers:
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800573D0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x18003BAB0 (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 *     ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003BCC0 (-DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBV-$vector@UPro.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  __int64 v6; // r15
  unsigned int Element; // eax
  unsigned int v8; // ebx
  wchar_t **v9; // rcx
  wchar_t **v10; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // eax
  unsigned int v17; // ebx
  const wchar_t *v18; // rdx
  bool v19; // bl
  int InnerText; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rdx
  const wchar_t *v29; // rdx
  const wchar_t *p_String; // rcx
  bool v31; // bl
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  const wchar_t *v38; // rcx
  int v39; // eax
  __int64 v40; // rdx
  unsigned int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rbx
  _QWORD *CurrentFilePosition; // rax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // [rsp+30h] [rbp-B8h]
  __int64 v56; // [rsp+30h] [rbp-B8h]
  _QWORD v57[2]; // [rsp+38h] [rbp-B0h] BYREF
  wchar_t *String2[3]; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int64 v59; // [rsp+60h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v61; // [rsp+78h] [rbp-70h]
  unsigned __int64 v62; // [rsp+80h] [rbp-68h]
  wchar_t *String; // [rsp+88h] [rbp-60h] BYREF
  __int16 v64; // [rsp+90h] [rbp-58h]
  __int64 v65; // [rsp+98h] [rbp-50h]
  unsigned __int64 v66; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v57[1] = -2LL;
  v59 = 7LL;
  v6 = 0LL;
  String2[2] = 0LL;
  LOWORD(String2[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v8 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v62 = 7LL;
    v61 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::_Copy(String1);
    v9 = String1;
    if ( v62 >= 8 )
      v9 = (wchar_t **)String1[0];
    *(_OWORD *)v9 = *(_OWORD *)L"propertykey";
    *((_DWORD *)v9 + 4) = *(_DWORD *)L"key";
    *((_WORD *)v9 + 10) = *(_WORD *)L"y";
    v61 = 11LL;
    v10 = String1;
    if ( v62 >= 8 )
      v10 = (wchar_t **)String1[0];
    *((_WORD *)v10 + 11) = 0;
    v11 = (const wchar_t *)String2;
    if ( v59 >= 8 )
      v11 = String2[0];
    v12 = (const wchar_t *)String1;
    if ( v62 >= 8 )
      v12 = String1[0];
    v13 = _wcsicmp(v12, v11) == 0;
    if ( v62 >= 8 )
      operator delete(String1[0]);
    if ( !v13 )
    {
      if ( a3 )
      {
        v56 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v57);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v56, 4000LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1F9,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      LOBYTE(v53) = 1;
      std::wstring::_Tidy(String2, v53, 0LL);
      return 2147944010LL;
    }
    v14 = 0;
    v15 = 0;
    v62 = 7LL;
    v61 = 0LL;
    LOWORD(String1[0]) = 0;
    while ( 1 )
    {
      v16 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v17 = v16;
      if ( v16 )
        break;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v66 = 7LL;
      String = *(wchar_t **)L"name";
      v65 = 4LL;
      v64 = 0;
      v18 = (const wchar_t *)String2;
      if ( v59 >= 8 )
        v18 = String2[0];
      v19 = _wcsicmp((const wchar_t *)&String, v18) == 0;
      if ( v66 >= 8 )
        operator delete(String);
      if ( v19 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v21 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1C9,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          LOBYTE(v22) = 1;
          std::wstring::_Tidy(String1, v22, 0LL);
          LOBYTE(v23) = 1;
          std::wstring::_Tidy(String2, v23, 0LL);
          return v21;
        }
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1CA,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v25);
          LOBYTE(v27) = 1;
          std::wstring::_Tidy(String1, v27, 0LL);
          LOBYTE(v28) = 1;
          std::wstring::_Tidy(String2, v28, 0LL);
          return v26;
        }
        ++v14;
      }
      else
      {
        std::wstring::wstring((void **)&String, (void **)L"index");
        v29 = (const wchar_t *)String2;
        if ( v59 >= 8 )
          v29 = String2[0];
        p_String = (const wchar_t *)&String;
        if ( v66 >= 8 )
          p_String = String;
        v31 = _wcsicmp(p_String, v29) == 0;
        LOBYTE(v32) = 1;
        std::wstring::_Tidy(&String, v32, 0LL);
        if ( !v31 )
        {
          if ( a3 )
          {
            v55 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v57);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v55, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1DD,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          LOBYTE(v45) = 1;
          std::wstring::_Tidy(String1, v45, 0LL);
          LOBYTE(v46) = 1;
          std::wstring::_Tidy(String2, v46, 0LL);
          return 2147944010LL;
        }
        v66 = 7LL;
        v65 = 0LL;
        LOWORD(String) = 0;
        v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, &String);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1D0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v33);
          LOBYTE(v35) = 1;
          std::wstring::_Tidy(&String, v35, 0LL);
          LOBYTE(v36) = 1;
          std::wstring::_Tidy(String1, v36, 0LL);
          LOBYTE(v37) = 1;
          std::wstring::_Tidy(String2, v37, 0LL);
          return v34;
        }
        v38 = (const wchar_t *)&String;
        if ( v66 >= 8 )
          v38 = String;
        v6 = _wtoi(v38);
        v39 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v41 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1D2,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v39);
          LOBYTE(v42) = 1;
          std::wstring::_Tidy(&String, v42, 0LL);
          LOBYTE(v43) = 1;
          std::wstring::_Tidy(String1, v43, 0LL);
          LOBYTE(v44) = 1;
          std::wstring::_Tidy(String2, v44, 0LL);
          return v41;
        }
        ++v15;
        LOBYTE(v40) = 1;
        std::wstring::_Tidy(&String, v40, 0LL);
      }
    }
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024270 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1E2,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)v16);
      LOBYTE(v47) = 1;
      std::wstring::_Tidy(String1, v47, 0LL);
      LOBYTE(v48) = 1;
      std::wstring::_Tidy(String2, v48, 0LL);
      return v17;
    }
    if ( v14 != 1 || v15 > 1 )
    {
      if ( a3 )
      {
        CurrentFilePosition = (_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v57);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *CurrentFilePosition, 4007LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1EB,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      LOBYTE(v51) = 1;
      std::wstring::_Tidy(String1, v51, 0LL);
      LOBYTE(v52) = 1;
      std::wstring::_Tidy(String2, v52, 0LL);
      return 2147944010LL;
    }
    if ( *((_QWORD *)this + 14) == *((_QWORD *)this + 15) )
      std::vector<PropertyKey>::_Reserve((char *)this + 104);
    v49 = *((_QWORD *)this + 14);
    v57[0] = v49;
    if ( v49 )
    {
      *(_QWORD *)(v49 + 24) = 7LL;
      *(_QWORD *)(v49 + 16) = 0LL;
      *(_WORD *)v49 = 0;
      std::wstring::assign(v49, String1, 0LL, -1LL);
      *(_QWORD *)(v49 + 32) = v6;
    }
    *((_QWORD *)this + 14) += 40LL;
    v6 = 0LL;
    if ( v62 >= 8 )
      operator delete(String1[0]);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_DWORD *)this + 24) = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((char *)this + 104);
    if ( v59 >= 8 )
      operator delete(String2[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FE,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
      (const char *)Element);
    LOBYTE(v54) = 1;
    std::wstring::_Tidy(String2, v54, 0LL);
    return v8;
  }
}
