/*
 * XREFs of ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180128900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$make_unique@U_WNF_TYPE_ID@@$$V@std@@YA?AV?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@0@XZ @ 0x1801274E8 (--$make_unique@U_WNF_TYPE_ID@@$$V@std@@YA-AV-$unique_ptr@U_WNF_TYPE_ID@@U-$default_delete@U_WNF_.c)
 *     ??1?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@std@@QEAA@XZ @ 0x18012751C (--1-$unique_ptr@U_WNF_TYPE_ID@@U-$default_delete@U_WNF_TYPE_ID@@@std@@@std@@QEAA@XZ.c)
 *     ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180129034 (-ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsin.c)
 *     ?ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x180129418 (-ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingEr.c)
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180129754 (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::Parse(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  LPCOLESTR *v11; // rcx
  bool v12; // bl
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  LPCOLESTR *v16; // rcx
  bool v17; // bl
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // r12d
  LPCOLESTR *v21; // rcx
  bool v22; // bl
  int InnerText; // eax
  unsigned int v24; // ebx
  Microsoft::Diagnostics::CGetWNFStateAction *v25; // rax
  Microsoft::Diagnostics::CGetWNFStateAction *v26; // rcx
  LPCLSID *v27; // rbx
  CLSID *v28; // rax
  LPCLSID v29; // rcx
  const OLECHAR *v30; // rcx
  HRESULT v31; // eax
  unsigned __int32 v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  unsigned int v35; // r13d
  LPCOLESTR *v36; // rcx
  bool v37; // bl
  int v38; // eax
  unsigned int v39; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v41; // rax
  __int64 *v42; // rax
  __int64 *v43; // rax
  __int64 *v44; // rax
  char v45; // [rsp+20h] [rbp-B8h]
  int v46; // [rsp+30h] [rbp-A8h]
  void *v47; // [rsp+38h] [rbp-A0h] BYREF
  int v48; // [rsp+40h] [rbp-98h]
  unsigned int v49; // [rsp+44h] [rbp-94h] BYREF
  __int64 v50; // [rsp+48h] [rbp-90h]
  LPCOLESTR lpsz[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v52; // [rsp+68h] [rbp-70h]
  _QWORD v53[4]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v50 = -2LL;
  try
  {
    v15 = 0;
    v20 = 0;
    v49 = 0;
    v35 = 0;
    v46 = 0;
    v48 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v53[3] = 7LL;
      v53[2] = 0LL;
      LOWORD(v53[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v53);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v53, 1, 0LL);
        return v9;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"wnfstructure");
      v11 = lpsz;
      if ( v52 >= 8 )
        v11 = (LPCOLESTR *)lpsz[0];
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v12 )
      {
        v13 = Microsoft::Diagnostics::CGetWNFStateAction::ParseWnfStructure(this, a2, a3);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v14;
        }
        ++v15;
        goto LABEL_38;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"statenames");
      v16 = lpsz;
      if ( v52 >= 8 )
        v16 = (LPCOLESTR *)lpsz[0];
      v17 = (unsigned int)_o__wcsicmp(v16) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v17 )
      {
        v18 = Microsoft::Diagnostics::CGetWNFStateAction::ParseStateNames(this, a2, a3, &v49);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x110,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v19;
        }
        ++v48;
        v20 = v49;
        goto LABEL_38;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"typeid");
      v21 = lpsz;
      if ( v52 >= 8 )
        v21 = (LPCOLESTR *)lpsz[0];
      v22 = (unsigned int)_o__wcsicmp(v21) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v22 )
      {
        v52 = 7LL;
        lpsz[2] = 0LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
        v24 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x116,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v24;
        }
        v25 = (Microsoft::Diagnostics::CGetWNFStateAction *)std::make_unique<_WNF_TYPE_ID,>(&v47);
        v26 = v25;
        v27 = (LPCLSID *)((char *)this + 112);
        if ( (Microsoft::Diagnostics::CGetWNFStateAction *)((char *)this + 112) != v25 )
        {
          v28 = *(CLSID **)v25;
          *(_QWORD *)v26 = 0LL;
          v29 = *v27;
          *v27 = v28;
          if ( v29 )
            operator delete(v29);
        }
        std::unique_ptr<_WNF_TYPE_ID>::~unique_ptr<_WNF_TYPE_ID>(&v47);
        v30 = (const OLECHAR *)lpsz;
        if ( v52 >= 8 )
          v30 = lpsz[0];
        v31 = CLSIDFromString(v30, *v27);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v32;
        }
        v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v34;
        }
        ++v35;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        goto LABEL_38;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"explicitscope");
      v36 = lpsz;
      if ( v52 >= 8 )
        v36 = (LPCOLESTR *)lpsz[0];
      v37 = (unsigned int)_o__wcsicmp(v36) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( !v37 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64)a3,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"wnfstructure");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v53, 1, 0LL);
        return 2147944010LL;
      }
      v38 = Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(this, a2, a3);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x122,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v38);
        std::wstring::_Tidy(v53, 1, 0LL);
        return v39;
      }
      ++v46;
LABEL_38:
      std::wstring::_Tidy(v53, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v20 != 2 )
    {
      if ( a3 )
      {
        v41 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v41, 0xFB8u, v45);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( v35 > 1 )
    {
      if ( a3 )
      {
        v42 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v42, 0xFB9u, v45);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x144,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( !v15 )
    {
      *((_BYTE *)this + 72) = 1;
      return 0LL;
    }
    if ( v15 <= 1 )
    {
      if ( *((_QWORD *)this + 10) != *((_QWORD *)this + 11) )
        return 0LL;
      if ( a3 )
      {
        v44 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v44, 0xFBAu, v45);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a3 )
      {
        v43 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v43, 0xFA0u, v45);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x155,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x163,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v7);
  }
  return result;
}
