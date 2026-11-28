/*
 * XREFs of ?Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180183D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$make_unique@U_WNF_TYPE_ID@@$$V@std@@YA?AV?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@0@XZ @ 0x180183A98 (--$make_unique@U_WNF_TYPE_ID@@$$V@std@@YA-AV-$unique_ptr@U_WNF_TYPE_ID@@U-$default_delete@U_WNF_.c)
 *     ?ParseExplicitScope@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184450 (-ParseExplicitScope@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 *     ?ParseStateNames@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1801847EC (-ParseStateNames@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsin.c)
 *     ?ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184AE0 (-ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPars.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::Parse(
        Microsoft::Diagnostics::CGetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  _QWORD *v12; // rdx
  LPCOLESTR *v13; // rcx
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  _QWORD *v18; // rdx
  LPCOLESTR *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r12d
  _QWORD *v24; // rdx
  LPCOLESTR *v25; // rcx
  bool v26; // bl
  int InnerText; // eax
  unsigned int v28; // ebx
  Microsoft::Diagnostics::CGetWNFStateActionDef *v29; // rax
  Microsoft::Diagnostics::CGetWNFStateActionDef *v30; // rcx
  LPCLSID *v31; // rbx
  CLSID *v32; // rax
  LPCLSID v33; // rcx
  const OLECHAR *v34; // rcx
  HRESULT v35; // eax
  unsigned __int32 v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int v39; // r13d
  _QWORD *v40; // rdx
  LPCOLESTR *v41; // rcx
  bool v42; // bl
  int v43; // eax
  unsigned int v44; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  __int64 *v48; // rax
  __int64 *v49; // rax
  char v50; // [rsp+20h] [rbp-B8h]
  int v51; // [rsp+30h] [rbp-A8h]
  void *Block; // [rsp+38h] [rbp-A0h] BYREF
  int v53; // [rsp+40h] [rbp-98h]
  unsigned int v54; // [rsp+44h] [rbp-94h] BYREF
  __int64 v55; // [rsp+48h] [rbp-90h]
  LPCOLESTR lpsz[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v57; // [rsp+68h] [rbp-70h]
  _QWORD v58[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v55 = -2LL;
  try
  {
    v17 = 0;
    v23 = 0;
    v54 = 0;
    v39 = 0;
    v51 = 0;
    v53 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v58[2] = 0LL;
      v59 = 7LL;
      LOWORD(v58[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v58);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x106,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v58);
        return v10;
      }
      std::wstring::wstring((const void **)lpsz, L"wnfstructure");
      v12 = v58;
      if ( v59 >= 8 )
        v12 = (_QWORD *)v58[0];
      v13 = lpsz;
      if ( v57 >= 8 )
        v13 = (LPCOLESTR *)lpsz[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v14 )
      {
        v15 = Microsoft::Diagnostics::CGetWNFStateActionDef::ParseWnfStructure(this, a2, a4);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x10A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate_only((__int64)v58);
          return v16;
        }
        ++v17;
        goto LABEL_48;
      }
      std::wstring::wstring((const void **)lpsz, L"statenames");
      v18 = v58;
      if ( v59 >= 8 )
        v18 = (_QWORD *)v58[0];
      v19 = lpsz;
      if ( v57 >= 8 )
        v19 = (LPCOLESTR *)lpsz[0];
      v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v20 )
      {
        v21 = Microsoft::Diagnostics::CGetWNFStateActionDef::ParseStateNames(this, a2, a4, &v54);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x10F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate_only((__int64)v58);
          return v22;
        }
        ++v53;
        v23 = v54;
        goto LABEL_48;
      }
      std::wstring::wstring((const void **)lpsz, L"typeid");
      v24 = v58;
      if ( v59 >= 8 )
        v24 = (_QWORD *)v58[0];
      v25 = lpsz;
      if ( v57 >= 8 )
        v25 = (LPCOLESTR *)lpsz[0];
      v26 = (unsigned int)_o__wcsicmp(v25, v24) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v26 )
      {
        lpsz[2] = 0LL;
        v57 = 7LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
        v28 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x115,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v58);
          return v28;
        }
        v29 = (Microsoft::Diagnostics::CGetWNFStateActionDef *)std::make_unique<_WNF_TYPE_ID,>(&Block);
        v30 = v29;
        v31 = (LPCLSID *)((char *)this + 112);
        if ( (Microsoft::Diagnostics::CGetWNFStateActionDef *)((char *)this + 112) != v29 )
        {
          v32 = *(CLSID **)v29;
          *(_QWORD *)v30 = 0LL;
          v33 = *v31;
          *v31 = v32;
          if ( v33 )
            operator delete(v33);
        }
        if ( Block )
          operator delete(Block);
        v34 = (const OLECHAR *)lpsz;
        if ( v57 >= 8 )
          v34 = lpsz[0];
        v35 = CLSIDFromString(v34, *v31);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x119,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v58);
          return v36;
        }
        v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x11B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v58);
          return v38;
        }
        ++v39;
        std::wstring::_Tidy_deallocate_only((__int64)lpsz);
        goto LABEL_48;
      }
      std::wstring::wstring((const void **)lpsz, L"explicitscope");
      v40 = v58;
      if ( v59 >= 8 )
        v40 = (_QWORD *)v58[0];
      v41 = lpsz;
      if ( v57 >= 8 )
        v41 = (LPCOLESTR *)lpsz[0];
      v42 = (unsigned int)_o__wcsicmp(v41, v40) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( !v42 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &Block);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"wnfstructure");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v58);
        return 2147944010LL;
      }
      v43 = Microsoft::Diagnostics::CGetWNFStateActionDef::ParseExplicitScope(this, a2, a4);
      v44 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x121,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v43);
        std::wstring::_Tidy_deallocate_only((__int64)v58);
        return v44;
      }
      ++v51;
LABEL_48:
      std::wstring::_Tidy_deallocate_only((__int64)v58);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v23 != 2 )
    {
      if ( a4 )
      {
        v46 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &Block);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v46, 0xFB8u, v50);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( v39 > 1 )
    {
      if ( a4 )
      {
        v47 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &Block);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v47, 0xFB9u, v50);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( !v17 )
    {
      *((_BYTE *)this + 72) = 1;
      return 0LL;
    }
    if ( v17 <= 1 )
    {
      if ( *((_QWORD *)this + 10) != *((_QWORD *)this + 11) )
        return 0LL;
      if ( a4 )
      {
        v49 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &Block);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v49, 0xFBAu, v50);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a4 )
      {
        v48 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &Block);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v48, 0xFA0u, v50);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x154,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x162,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v8);
  }
  return result;
}
