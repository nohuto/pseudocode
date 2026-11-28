/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18010444C
 * Callers:
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180103960 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x1800F4B80 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FA6E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UPropert.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18012A208 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBVPropertyS.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  bool v10; // bl
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned int v14; // ebx
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  char *v28; // rcx
  __int64 v29; // r8
  const WCHAR *v30; // rdx
  signed __int64 v31; // rcx
  char *v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  __int64 v38[2]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v39[3]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-90h]
  char v41[16]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v42; // [rsp+70h] [rbp-78h]
  unsigned __int64 v43; // [rsp+78h] [rbp-70h]
  _QWORD v44[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v38[1] = -2LL;
  v39[2] = 0LL;
  v40 = 7LL;
  LOWORD(v39[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        *((_DWORD *)this + 20) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 88);
        std::wstring::_Tidy_deallocate((__int64)v39);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v39);
        return v7;
      }
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v39);
    std::wstring::wstring((char *)v44, L"propertykey");
    v8 = (const wchar_t *)v39;
    if ( v40 >= 8 )
      v8 = (const wchar_t *)v39[0];
    v9 = (const wchar_t *)v44;
    if ( v44[3] >= 8uLL )
      v9 = (const wchar_t *)v44[0];
    v10 = _o__wcsicmp(v9, v8) == 0;
    std::wstring::_Tidy_deallocate((__int64)v44);
    if ( !v10 )
      break;
    v11 = 0;
    v12 = 0;
    std::wstring::wstring((char *)v44, &word_1801BC754);
    v38[0] = 0LL;
    while ( 1 )
    {
      v13 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v14 = v13;
      if ( v13 )
        break;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v39);
      std::wstring::wstring(v41, L"name");
      v15 = (const wchar_t *)v39;
      if ( v40 >= 8 )
        v15 = (const wchar_t *)v39[0];
      v16 = (const wchar_t *)v41;
      if ( v43 >= 8 )
        v16 = *(const wchar_t **)v41;
      v17 = _o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)v41);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v44);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1D7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v19;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1D8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v22;
        }
        ++v11;
      }
      else
      {
        std::wstring::wstring(v41, L"index");
        v23 = (const wchar_t *)v39;
        if ( v40 >= 8 )
          v23 = (const wchar_t *)v39[0];
        v24 = (const wchar_t *)v41;
        if ( v43 >= 8 )
          v24 = *(const wchar_t **)v41;
        v25 = _o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate((__int64)v41);
        if ( !v25 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v38);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return 2147944010LL;
        }
        v42 = 0LL;
        v43 = 7LL;
        *(_WORD *)v41 = 0;
        v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v41);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1DE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v27;
        }
        v28 = v41;
        if ( v43 >= 8 )
          v28 = *(char **)v41;
        if ( v42 == 1 )
        {
          v29 = 1LL;
          v30 = L"*";
          v31 = v28 - (char *)L"*";
          while ( *(const WCHAR *)((char *)v30 + v31) == *v30 )
          {
            ++v30;
            if ( !--v29 )
            {
              v38[0] = -2LL;
              goto LABEL_37;
            }
          }
        }
        v32 = v41;
        if ( v43 >= 8 )
          v32 = *(char **)v41;
        v38[0] = (int)_o__wtoi(v32);
LABEL_37:
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v34;
        }
        ++v12;
        std::wstring::_Tidy_deallocate((__int64)v41);
      }
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)v13);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v39);
      return v14;
    }
    if ( v11 > 1 || v12 > 1 || v11 == 1 && !v44[2] )
    {
LABEL_60:
      if ( a3 )
      {
        v36 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v38);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v36, 4007LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x201,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v39);
      return 2147944010LL;
    }
    if ( *((_QWORD *)this + 11) == *((_QWORD *)this + 12) )
    {
      if ( !v11 )
        goto LABEL_60;
LABEL_56:
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((__int64 *)this + 11);
      goto LABEL_57;
    }
    if ( v11 )
      goto LABEL_56;
    if ( !v12 )
      goto LABEL_60;
LABEL_57:
    if ( v12 == 1 )
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((__int64 *)this + 11, v38);
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  if ( a3 )
  {
    v37 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v38);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v37, 4000LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x217,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate((__int64)v39);
  return 2147944010LL;
}
