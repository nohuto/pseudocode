/*
 * XREFs of ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EC624
 * Callers:
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EBAF0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800E2C18 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$vector@UPr.c)
 *     ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101640 (-DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBV-$vector@UPro.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rcx
  bool v9; // bl
  int v10; // r14d
  unsigned int v11; // r12d
  unsigned int v12; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v29; // rax
  _DWORD *v30; // rax
  _QWORD v31[2]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v32[4]; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v33[3]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-70h]
  _QWORD v35[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v31[1] = -2LL;
  v32[3] = 7LL;
  v32[2] = 0LL;
  LOWORD(v32[0]) = 0;
  while ( 2 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        *((_DWORD *)this + 24) = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((char *)this + 104);
        std::wstring::_Tidy(v32, 1, 0LL);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy(v32, 1, 0LL);
        return v7;
      }
    }
    else
    {
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v32);
      std::wstring::wstring((char *)v33, (char *)L"propertykey");
      v8 = v33;
      if ( v34 >= 8 )
        v8 = (_QWORD *)v33[0];
      v9 = (unsigned int)_o__wcsicmp(v8) == 0;
      std::wstring::_Tidy(v33, 1, 0LL);
      if ( v9 )
      {
        v10 = 0;
        v11 = 0;
        std::wstring::wstring((char *)v35, (char *)&pwsz);
        v31[0] = 0LL;
        while ( 1 )
        {
          v12 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
          v13 = v12;
          if ( v12 )
            break;
          Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v32);
          std::wstring::wstring((char *)v33, (char *)L"name");
          v14 = v33;
          if ( v34 >= 8 )
            v14 = (_QWORD *)v33[0];
          v15 = (unsigned int)_o__wcsicmp(v14) == 0;
          std::wstring::_Tidy(v33, 1, 0LL);
          if ( v15 )
          {
            InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v35);
            v17 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1C9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy(v35, 1, 0LL);
              std::wstring::_Tidy(v32, 1, 0LL);
              return v17;
            }
            v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v19);
              std::wstring::_Tidy(v35, 1, 0LL);
              std::wstring::_Tidy(v32, 1, 0LL);
              return v20;
            }
            ++v10;
          }
          else
          {
            std::wstring::wstring((char *)v33, (char *)L"index");
            v21 = v33;
            if ( v34 >= 8 )
              v21 = (_QWORD *)v33[0];
            v22 = (unsigned int)_o__wcsicmp(v21) == 0;
            std::wstring::_Tidy(v33, 1, 0LL);
            if ( !v22 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1DD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v35, 1, 0LL);
              std::wstring::_Tidy(v32, 1, 0LL);
              return 2147944010LL;
            }
            v34 = 7LL;
            v33[2] = 0LL;
            LOWORD(v33[0]) = 0;
            v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v33);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy(v33, 1, 0LL);
              std::wstring::_Tidy(v35, 1, 0LL);
              std::wstring::_Tidy(v32, 1, 0LL);
              return v24;
            }
            v25 = v33;
            if ( v34 >= 8 )
              v25 = (_QWORD *)v33[0];
            v31[0] = (int)_o__wtoi(v25);
            v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy(v33, 1, 0LL);
              std::wstring::_Tidy(v35, 1, 0LL);
              std::wstring::_Tidy(v32, 1, 0LL);
              return v27;
            }
            ++v11;
            std::wstring::_Tidy(v33, 1, 0LL);
          }
        }
        if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)v12);
          std::wstring::_Tidy(v35, 1, 0LL);
          std::wstring::_Tidy(v32, 1, 0LL);
          return v13;
        }
        if ( v10 == 1 && v11 <= 1 )
        {
          std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>(
            (__int64)this + 104,
            (__int64)v35,
            v31);
          std::wstring::_Tidy(v35, 1, 0LL);
          continue;
        }
        if ( a3 )
        {
          v29 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v29, 4007LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v35, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        return 2147944010LL;
      }
      else
      {
        if ( a3 )
        {
          v30 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v30, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v32, 1, 0LL);
        return 2147944010LL;
      }
    }
  }
}
