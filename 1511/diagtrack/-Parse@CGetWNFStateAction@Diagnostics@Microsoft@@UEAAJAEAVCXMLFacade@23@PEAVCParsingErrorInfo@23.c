/*
 * XREFs of ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ECD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$make_unique@U_WNF_TYPE_ID@@$$$V@nstd@@YA?AV?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@std@@XZ @ 0x1800EB9BC (--$make_unique@U_WNF_TYPE_ID@@$$$V@nstd@@YA-AV-$unique_ptr@U_WNF_TYPE_ID@@U-$default_delete@U_WN.c)
 *     ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ED514 (-ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsin.c)
 *     ?ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1800ED928 (-ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingEr.c)
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EDC74 (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::Parse(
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
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // r12d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // r13d
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int InnerText; // eax
  unsigned int v27; // ebx
  Microsoft::Diagnostics::CGetWNFStateAction *v28; // rax
  LPCLSID *v29; // rbx
  CLSID *v30; // r15
  LPCLSID v31; // rcx
  unsigned int v32; // r15d
  wchar_t **v33; // rcx
  HRESULT v34; // eax
  unsigned __int32 v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  const wchar_t *v38; // rdx
  const wchar_t *v39; // rcx
  bool v40; // bl
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // [rsp+30h] [rbp-A8h]
  __int64 v44; // [rsp+30h] [rbp-A8h]
  __int64 v45; // [rsp+30h] [rbp-A8h]
  __int64 v46; // [rsp+30h] [rbp-A8h]
  __int64 v47; // [rsp+30h] [rbp-A8h]
  __int64 v48; // [rsp+30h] [rbp-A8h]
  unsigned int v49; // [rsp+30h] [rbp-A8h]
  unsigned int v50; // [rsp+38h] [rbp-A0h]
  void *v51; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v52; // [rsp+48h] [rbp-90h] BYREF
  int v53; // [rsp+4Ch] [rbp-8Ch]
  __int64 v54; // [rsp+50h] [rbp-88h]
  wchar_t *String1[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v56; // [rsp+70h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v58; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v54 = -2LL;
  try
  {
    v16 = 0;
    v22 = 0;
    v52 = 0;
    v32 = 0;
    v50 = 0;
    v43 = 0;
    v53 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v58 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x118,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v8;
      }
      std::wstring::wstring((void **)String1, (void **)L"wnfstructure");
      v11 = (const wchar_t *)String2;
      if ( v58 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v56 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v13 )
      {
        v14 = Microsoft::Diagnostics::CGetWNFStateAction::ParseWnfStructure(this, a2, a3);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v15;
        }
        ++v16;
        goto LABEL_51;
      }
      std::wstring::wstring((void **)String1, (void **)L"statenames");
      v17 = (const wchar_t *)String2;
      if ( v58 >= 8 )
        v17 = String2[0];
      v18 = (const wchar_t *)String1;
      if ( v56 >= 8 )
        v18 = String1[0];
      v19 = _wcsicmp(v18, v17) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v19 )
      {
        v20 = Microsoft::Diagnostics::CGetWNFStateAction::ParseStateNames(this, a2, a3, &v52);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x121,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v21;
        }
        ++v53;
        v22 = v52;
        goto LABEL_51;
      }
      std::wstring::wstring((void **)String1, (void **)L"typeid");
      v23 = (const wchar_t *)String2;
      if ( v58 >= 8 )
        v23 = String2[0];
      v24 = (const wchar_t *)String1;
      if ( v56 >= 8 )
        v24 = String1[0];
      v25 = _wcsicmp(v24, v23) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v25 )
      {
        v56 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x127,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v27;
        }
        v28 = (Microsoft::Diagnostics::CGetWNFStateAction *)nstd::make_unique<_WNF_TYPE_ID,>(&v51);
        v29 = (LPCLSID *)((char *)this + 160);
        if ( (Microsoft::Diagnostics::CGetWNFStateAction *)((char *)this + 160) != v28 )
        {
          v30 = *(CLSID **)v28;
          *(_QWORD *)v28 = 0LL;
          v31 = *v29;
          if ( v30 != *v29 )
          {
            if ( v31 )
              operator delete(v31);
            *v29 = v30;
          }
          v32 = v50;
        }
        if ( v51 )
          operator delete(v51);
        v33 = String1;
        if ( v56 >= 8 )
          v33 = (wchar_t **)String1[0];
        v34 = CLSIDFromString((LPCOLESTR)v33, *v29);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v35;
        }
        v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v37;
        }
        v50 = ++v32;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        goto LABEL_51;
      }
      std::wstring::wstring((void **)String1, (void **)L"explicitscope");
      v38 = (const wchar_t *)String2;
      if ( v58 >= 8 )
        v38 = String2[0];
      v39 = (const wchar_t *)String1;
      if ( v56 >= 8 )
        v39 = String1[0];
      v40 = _wcsicmp(v39, v38) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v40 )
      {
        if ( a3 )
        {
          v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v44, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x13F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v41 = Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(this, a2, a3);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x133,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v41);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v42;
      }
      ++v43;
LABEL_51:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v9 = (wil *)(Element + 0x80000000);
    if ( (int)v9 >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x143,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v22 != 2 )
    {
      if ( a3 )
      {
        v45 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v45, 4024LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( v32 > 1 )
    {
      if ( a3 )
      {
        v46 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v46, 4025LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x155,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( !v16 )
    {
      *((_BYTE *)this + 120) = 1;
      return 0LL;
    }
    if ( v16 <= 1 )
    {
      if ( *((_QWORD *)this + 16) != *((_QWORD *)this + 17) )
        return 0LL;
      if ( a3 )
      {
        v48 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v48, 4026LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x16F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a3 )
      {
        v47 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v51);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v47, 4000LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x166,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    v49 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      372LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)v49);
    return v49;
  }
  return result;
}
