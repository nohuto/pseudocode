/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1800FCFBC
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FC000 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3,
        int a4)
{
  unsigned int Element; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  char *v34; // rcx
  __int64 v35; // r8
  const WCHAR *v36; // rdx
  signed __int64 v37; // rcx
  char *v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  unsigned int v41; // r12d
  _DWORD *CurrentFilePosition; // rax
  __int64 v43; // rax
  __int64 *v44; // rbx
  _DWORD *v45; // rax
  _DWORD *v46; // rax
  _DWORD *v47; // rax
  __int64 v48[2]; // [rsp+30h] [rbp-B8h] BYREF
  char v49[16]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-98h]
  unsigned __int64 v51; // [rsp+58h] [rbp-90h]
  _QWORD v52[3]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v53; // [rsp+78h] [rbp-70h]
  __int128 v54; // [rsp+80h] [rbp-68h] BYREF
  __int64 v55; // [rsp+90h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v48[1] = -2LL;
  try
  {
    v41 = 0;
    v52[2] = 0LL;
    v53 = 7LL;
    LOWORD(v52[0]) = 0;
    while ( 2 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_DWORD *)this + 20) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 88);
          *((_DWORD *)this + 58) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 240);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v9;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v52);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x28B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v52);
        return v11;
      }
      std::wstring::wstring(v49, L"propertykey");
      v14 = (const wchar_t *)v52;
      if ( v53 >= 8 )
        v14 = (const wchar_t *)v52[0];
      v15 = (const wchar_t *)v49;
      if ( v51 >= 8 )
        v15 = *(const wchar_t **)v49;
      v16 = _o__wcsicmp(v15, v14) == 0;
      std::wstring::_Tidy_deallocate((__int64)v49);
      if ( v16 )
      {
        v17 = 0;
        std::wstring::wstring((char *)&v54, &word_1801BC754);
        v48[0] = 0LL;
        while ( 1 )
        {
          v18 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
          v19 = v18;
          if ( v18 )
            break;
          v20 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v52);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x295,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)&v54);
            std::wstring::_Tidy_deallocate((__int64)v52);
            return v21;
          }
          std::wstring::wstring(v49, L"name");
          v22 = (const wchar_t *)v52;
          if ( v53 >= 8 )
            v22 = (const wchar_t *)v52[0];
          v23 = (const wchar_t *)v49;
          if ( v51 >= 8 )
            v23 = *(const wchar_t **)v49;
          v24 = _o__wcsicmp(v23, v22) == 0;
          std::wstring::_Tidy_deallocate((__int64)v49);
          if ( v24 )
          {
            v50 = 0LL;
            v51 = 7LL;
            *(_WORD *)v49 = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
            v26 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x29A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v54);
              std::wstring::_Tidy_deallocate((__int64)v52);
              return v26;
            }
            std::wstring::operator=(&v54, (__int64)v49);
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x29C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v54);
              std::wstring::_Tidy_deallocate((__int64)v52);
              return v28;
            }
            ++v17;
            std::wstring::_Tidy_deallocate((__int64)v49);
          }
          else
          {
            std::wstring::wstring(v49, L"index");
            v29 = (const wchar_t *)v52;
            if ( v53 >= 8 )
              v29 = (const wchar_t *)v52[0];
            v30 = (const wchar_t *)v49;
            if ( v51 >= 8 )
              v30 = *(const wchar_t **)v49;
            v31 = _o__wcsicmp(v30, v29) == 0;
            std::wstring::_Tidy_deallocate((__int64)v49);
            if ( !v31 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v48);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2B6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)&v54);
              std::wstring::_Tidy_deallocate((__int64)v52);
              return 2147944010LL;
            }
            v50 = 0LL;
            v51 = 7LL;
            *(_WORD *)v49 = 0;
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2A2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v54);
              std::wstring::_Tidy_deallocate((__int64)v52);
              return v33;
            }
            v34 = v49;
            if ( v51 >= 8 )
              v34 = *(char **)v49;
            if ( v50 == 1 )
            {
              v35 = 1LL;
              v36 = L"*";
              v37 = v34 - (char *)L"*";
              while ( *(const WCHAR *)((char *)v36 + v37) == *v36 )
              {
                ++v36;
                if ( !--v35 )
                {
                  v48[0] = -2LL;
                  goto LABEL_41;
                }
              }
            }
            v38 = v49;
            if ( v51 >= 8 )
              v38 = *(char **)v49;
            v48[0] = (int)_o__wtoi(v38);
LABEL_41:
            v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v40 = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2AB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v39);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v54);
              std::wstring::_Tidy_deallocate((__int64)v52);
              return v40;
            }
            ++v41;
            std::wstring::_Tidy_deallocate((__int64)v49);
          }
        }
        if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2BA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v18);
          std::wstring::_Tidy_deallocate((__int64)&v54);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v19;
        }
        if ( v41 <= 1 && v17 <= 1 )
        {
          if ( v17 == 1 )
          {
            if ( v55 )
            {
LABEL_56:
              if ( a4 )
              {
                if ( a4 != 1 )
                  goto LABEL_70;
                v43 = 240LL;
              }
              else
              {
                v43 = 88LL;
              }
              v44 = (__int64 *)((char *)this + v43);
              if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v43) )
              {
                if ( *v44 == v44[1] && !v17 )
                {
                  if ( a3 )
                  {
                    v45 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v48);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v45, 4007LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2DB,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)&v54);
                  std::wstring::_Tidy_deallocate((__int64)v52);
                  return 2147944010LL;
                }
                if ( v17 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(v44);
                if ( v41 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v44, v48);
              }
LABEL_70:
              std::wstring::_Tidy_deallocate((__int64)&v54);
              v41 = 0;
              continue;
            }
          }
          else if ( v41 )
          {
            goto LABEL_56;
          }
        }
        if ( a3 )
        {
          v46 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v48);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v46, 4007LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)&v54);
        std::wstring::_Tidy_deallocate((__int64)v52);
        result = 2147944010LL;
      }
      else
      {
        if ( a3 )
        {
          v47 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v48);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v47, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v52);
        result = 2147944010LL;
      }
      break;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v12);
  }
  return result;
}
