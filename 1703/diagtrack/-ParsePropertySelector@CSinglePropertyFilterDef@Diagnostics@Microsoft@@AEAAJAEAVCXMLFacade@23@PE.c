/*
 * XREFs of ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0
 * Callers:
 *     ?Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FFE0 (-Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x18012B37C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180136410 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UPropert.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18015751C (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBVPropertyS.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::CSinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  const void **v9; // rcx
  bool v10; // bl
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rdx
  const void **v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rdx
  const void **v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  const void **v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r8
  const void **v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  __int64 v37[2]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v38[3]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-90h]
  const void *v40[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v41; // [rsp+70h] [rbp-78h]
  unsigned __int64 v42; // [rsp+78h] [rbp-70h]
  const void *Src[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v37[1] = -2LL;
  v38[2] = 0LL;
  v39 = 7LL;
  LOWORD(v38[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        *((_DWORD *)this + 20) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 88);
        std::wstring::_Tidy_deallocate_only((__int64)v38);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x231,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate_only((__int64)v38);
        return v7;
      }
    }
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v38);
    std::wstring::wstring(Src, L"propertykey");
    v8 = v38;
    if ( v39 >= 8 )
      v8 = (_QWORD *)v38[0];
    v9 = Src;
    if ( Src[3] >= (const void *)8 )
      v9 = (const void **)Src[0];
    v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( !v10 )
      break;
    v11 = 0;
    v12 = 0;
    std::wstring::wstring(Src, &pwsz);
    v37[0] = 0LL;
    while ( 1 )
    {
      v13 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v14 = v13;
      if ( v13 )
        break;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v38);
      std::wstring::wstring(v40, L"name");
      v15 = v38;
      if ( v39 >= 8 )
        v15 = (_QWORD *)v38[0];
      v16 = v40;
      if ( v42 >= 8 )
        v16 = (const void **)v40[0];
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)v40);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1EC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return v19;
        }
        v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1ED,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return v22;
        }
        ++v11;
      }
      else
      {
        std::wstring::wstring(v40, L"index");
        v23 = v38;
        if ( v39 >= 8 )
          v23 = (_QWORD *)v38[0];
        v24 = v40;
        if ( v42 >= 8 )
          v24 = (const void **)v40[0];
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)v40);
        if ( !v25 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x207,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return 2147944010LL;
        }
        v41 = 0LL;
        v42 = 7LL;
        LOWORD(v40[0]) = 0;
        v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v40);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate_only((__int64)v40);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return v27;
        }
        v28 = v40;
        if ( v42 >= 8 )
          v28 = (const void **)v40[0];
        if ( v41 == 1 )
        {
          v29 = 1LL;
          v30 = L"*";
          while ( *(_WORD *)v28 == *v30 )
          {
            v28 = (const void **)((char *)v28 + 2);
            ++v30;
            if ( !--v29 )
            {
              v37[0] = -2LL;
              goto LABEL_37;
            }
          }
        }
        v31 = v40;
        if ( v42 >= 8 )
          v31 = (const void **)v40[0];
        v37[0] = (int)_o__wtoi(v31);
LABEL_37:
        v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1FC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate_only((__int64)v40);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return v33;
        }
        ++v12;
        std::wstring::_Tidy_deallocate_only((__int64)v40);
      }
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)v13);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v38);
      return v14;
    }
    if ( v11 > 1 || v12 > 1 || v11 == 1 && !Src[2] )
    {
LABEL_60:
      if ( a3 )
      {
        v35 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v35, 4007LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x216,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v38);
      return 2147944010LL;
    }
    if ( *((_QWORD *)this + 11) == *((_QWORD *)this + 12) )
    {
      if ( !v11 )
        goto LABEL_60;
LABEL_56:
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((_QWORD **)this + 11, Src);
      goto LABEL_57;
    }
    if ( v11 )
      goto LABEL_56;
    if ( !v12 )
      goto LABEL_60;
LABEL_57:
    if ( v12 == 1 )
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((__int64)this + 88, v37);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  if ( a3 )
  {
    v36 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v37);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v36, 4000LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate_only((__int64)v38);
  return 2147944010LL;
}
