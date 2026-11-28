/*
 * XREFs of ?Parse@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180193860
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180193F60 (-ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsin.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAK@Z @ 0x1801942F8 (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingEr.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180194600 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::Parse(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  LPCOLESTR *v13; // rcx
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r12d
  const wchar_t *v18; // rdx
  LPCOLESTR *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r13d
  const wchar_t *v24; // rdx
  LPCOLESTR *v25; // rcx
  bool v26; // bl
  int InnerText; // eax
  unsigned int v28; // ebx
  CLSID *v29; // rbx
  LPCLSID *v30; // r15
  CLSID *v31; // rax
  LPCLSID v32; // rcx
  const OLECHAR *v33; // rcx
  HRESULT v34; // eax
  unsigned __int32 v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  unsigned int v38; // r15d
  const wchar_t *v39; // rdx
  LPCOLESTR *v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v45; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  __int64 *v48; // rax
  char v49; // [rsp+20h] [rbp-B8h]
  int v50; // [rsp+30h] [rbp-A8h]
  int v51; // [rsp+34h] [rbp-A4h]
  unsigned int v52; // [rsp+38h] [rbp-A0h] BYREF
  int v53; // [rsp+3Ch] [rbp-9Ch]
  int v54; // [rsp+40h] [rbp-98h]
  int v55; // [rsp+48h] [rbp-90h] BYREF
  __int64 v56; // [rsp+50h] [rbp-88h]
  LPCOLESTR lpsz[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v58; // [rsp+70h] [rbp-68h]
  _QWORD v59[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v60; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v56 = -2LL;
  v53 = 0;
  try
  {
    v17 = 0;
    v23 = 0;
    v52 = 0;
    v38 = 0;
    v54 = 0;
    v50 = 0;
    v51 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v59[2] = 0LL;
      v60 = 7LL;
      LOWORD(v59[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v59);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v10;
      }
      std::wstring::wstring((char *)lpsz, L"wnfstructure");
      v12 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v12 = (const wchar_t *)v59[0];
      v13 = lpsz;
      if ( v58 >= 8 )
        v13 = (LPCOLESTR *)lpsz[0];
      v14 = _o__wcsicmp((const wchar_t *)v13, v12) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v14 )
      {
        v15 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(this, a2, a4);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x103,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v16;
        }
        ++v17;
        goto LABEL_48;
      }
      std::wstring::wstring((char *)lpsz, L"statenames");
      v18 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v18 = (const wchar_t *)v59[0];
      v19 = lpsz;
      if ( v58 >= 8 )
        v19 = (LPCOLESTR *)lpsz[0];
      v20 = _o__wcsicmp((const wchar_t *)v19, v18) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v20 )
      {
        v21 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseStateNames(this, a2, a4, &v52);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v22;
        }
        ++v51;
        v23 = v52;
        goto LABEL_48;
      }
      std::wstring::wstring((char *)lpsz, L"typeid");
      v24 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v24 = (const wchar_t *)v59[0];
      v25 = lpsz;
      if ( v58 >= 8 )
        v25 = (LPCOLESTR *)lpsz[0];
      v26 = _o__wcsicmp((const wchar_t *)v25, v24) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v26 )
      {
        lpsz[2] = 0LL;
        v58 = 7LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
        v28 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x10E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v28;
        }
        v29 = (CLSID *)operator new(0x10uLL);
        *(_QWORD *)&v29->Data1 = 0LL;
        *(_QWORD *)v29->Data4 = 0LL;
        v53 |= 1u;
        v30 = (LPCLSID *)((char *)this + 112);
        if ( (int *)((char *)this + 112) == &v55 )
        {
LABEL_31:
          if ( v29 )
            operator delete(v29);
        }
        else
        {
          v31 = v29;
          v29 = 0LL;
          v32 = *v30;
          *v30 = v31;
          if ( v32 )
          {
            operator delete(v32);
            goto LABEL_31;
          }
        }
        v33 = (const OLECHAR *)lpsz;
        if ( v58 >= 8 )
          v33 = lpsz[0];
        v34 = CLSIDFromString(v33, *v30);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x112,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v35;
        }
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x114,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v37;
        }
        v38 = ++v54;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        goto LABEL_48;
      }
      std::wstring::wstring((char *)lpsz, L"explicitscope");
      v39 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v39 = (const wchar_t *)v59[0];
      v40 = lpsz;
      if ( v58 >= 8 )
        v40 = (LPCOLESTR *)lpsz[0];
      v41 = _o__wcsicmp((const wchar_t *)v40, v39) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( !v41 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"wnfstructure");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x126,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return 2147944010LL;
      }
      v42 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(this, a2, a4);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v42);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v43;
      }
      ++v50;
LABEL_48:
      std::wstring::_Tidy_deallocate((__int64)v59);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v23 != 2 )
    {
      if ( a4 )
      {
        v45 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v45, 0xFB8u, v49);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
    if ( v38 > 1 )
    {
      if ( a4 )
      {
        v46 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v46, 0xFB9u, v49);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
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
        v48 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v48, 0xFBAu, v49);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x156,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a4 )
      {
        v47 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v47, 0xFA0u, v49);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x15B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v8);
  }
  return result;
}
