/*
 * XREFs of ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0
 * Callers:
 *     ?Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180137DF0 (-Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInf.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::CDualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3,
        int a4)
{
  unsigned int Element; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rdx
  void **v15; // rcx
  bool v16; // bl
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rdx
  void **v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rdx
  void **v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  void **v34; // rdx
  __int64 v35; // rcx
  const WCHAR *v36; // r8
  void **v37; // rcx
  int v38; // eax
  unsigned int v39; // ebx
  unsigned int v40; // r12d
  _DWORD *CurrentFilePosition; // rax
  char *v42; // rbx
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  _DWORD *v45; // rax
  __int64 v46[2]; // [rsp+30h] [rbp-B8h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+50h] [rbp-98h]
  unsigned __int64 v49; // [rsp+58h] [rbp-90h]
  _QWORD v50[3]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v51; // [rsp+78h] [rbp-70h]
  void *v52[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v46[1] = -2LL;
  try
  {
    v40 = 0;
    v50[2] = 0LL;
    v51 = 7LL;
    LOWORD(v50[0]) = 0;
    while ( 2 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_DWORD *)this + 20) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 88);
          *((_DWORD *)this + 58) = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((char *)this + 240);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v9;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v50);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2A1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        return v11;
      }
      std::wstring::wstring((const void **)Src, L"propertykey");
      v14 = v50;
      if ( v51 >= 8 )
        v14 = (_QWORD *)v50[0];
      v15 = Src;
      if ( v49 >= 8 )
        v15 = (void **)Src[0];
      v16 = (unsigned int)_o__wcsicmp(v15, v14) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v16 )
      {
        v17 = 0;
        std::wstring::wstring((const void **)v52, &pwsz);
        v46[0] = 0LL;
        while ( 1 )
        {
          v18 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
          v19 = v18;
          if ( v18 )
            break;
          v20 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v50);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x2AB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate_only((__int64)v52);
            std::wstring::_Tidy_deallocate_only((__int64)v50);
            return v21;
          }
          std::wstring::wstring((const void **)Src, L"name");
          v22 = v50;
          if ( v51 >= 8 )
            v22 = (_QWORD *)v50[0];
          v23 = Src;
          if ( v49 >= 8 )
            v23 = (void **)Src[0];
          v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v24 )
          {
            v48 = 0LL;
            v49 = 7LL;
            LOWORD(Src[0]) = 0;
            InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
            v26 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2B0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              return v26;
            }
            std::wstring::operator=(v52, Src);
            v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2B2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              return v28;
            }
            ++v17;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
          }
          else
          {
            std::wstring::wstring((const void **)Src, L"index");
            v29 = v50;
            if ( v51 >= 8 )
              v29 = (_QWORD *)v50[0];
            v30 = Src;
            if ( v49 >= 8 )
              v30 = (void **)Src[0];
            v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( !v31 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v46);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2CC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              return 2147944010LL;
            }
            v48 = 0LL;
            v49 = 7LL;
            LOWORD(Src[0]) = 0;
            v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2B8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              return v33;
            }
            v34 = Src;
            if ( v49 >= 8 )
              v34 = (void **)Src[0];
            if ( v48 == 1 )
            {
              v35 = 1LL;
              v36 = L"*";
              while ( *(_WORD *)v34 == *v36 )
              {
                v34 = (void **)((char *)v34 + 2);
                ++v36;
                if ( !--v35 )
                {
                  v46[0] = -2LL;
                  goto LABEL_41;
                }
              }
            }
            v37 = Src;
            if ( v49 >= 8 )
              v37 = (void **)Src[0];
            v46[0] = (int)_o__wtoi(v37);
LABEL_41:
            v38 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2C1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v38);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              return v39;
            }
            ++v40;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
          }
        }
        if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v18);
          std::wstring::_Tidy_deallocate_only((__int64)v52);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v19;
        }
        if ( v40 <= 1 && v17 <= 1 )
        {
          if ( v17 == 1 )
          {
            if ( v52[2] )
            {
LABEL_56:
              if ( a4 )
              {
                if ( a4 != 1 )
                  goto LABEL_70;
                v42 = (char *)this + 240;
              }
              else
              {
                v42 = (char *)this + 88;
              }
              if ( v42 )
              {
                if ( *(_QWORD *)v42 == *((_QWORD *)v42 + 1) && !v17 )
                {
                  if ( a3 )
                  {
                    v43 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v46);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v43, 4007LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2F1,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate_only((__int64)v52);
                  std::wstring::_Tidy_deallocate_only((__int64)v50);
                  return 2147944010LL;
                }
                if ( v17 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(
                    (_QWORD **)v42,
                    (const void **)v52);
                if ( v40 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((__int64)v42, v46);
              }
LABEL_70:
              std::wstring::_Tidy_deallocate_only((__int64)v52);
              v40 = 0;
              continue;
            }
          }
          else if ( v40 )
          {
            goto LABEL_56;
          }
        }
        if ( a3 )
        {
          v44 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v46);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v44, 4007LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v52);
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        result = 2147944010LL;
      }
      else
      {
        if ( a3 )
        {
          v45 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v46);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v45, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x308,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        result = 2147944010LL;
      }
      break;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x315,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v12);
  }
  return result;
}
