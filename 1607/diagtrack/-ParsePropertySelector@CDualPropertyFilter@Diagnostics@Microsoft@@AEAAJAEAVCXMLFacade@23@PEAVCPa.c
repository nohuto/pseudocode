/*
 * XREFs of ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800E4FE0
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E41F0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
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
  char *v14; // rcx
  bool v15; // bl
  int v16; // r15d
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // rcx
  bool v22; // bl
  int InnerText; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  char *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  char *v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  unsigned int v34; // r12d
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  _QWORD v38[2]; // [rsp+30h] [rbp-B8h] BYREF
  char Src[16]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-98h]
  unsigned __int64 v41; // [rsp+58h] [rbp-90h]
  _QWORD v42[4]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v43[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v38[1] = -2LL;
  try
  {
    v42[3] = 7LL;
    v34 = 0;
    v42[2] = 0LL;
    LOWORD(v42[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_DWORD *)this + 24) = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((char *)this + 104);
          *((_DWORD *)this + 60) = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((char *)this + 248);
          std::wstring::_Tidy(v42, 1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2DA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy(v42, 1, 0LL);
          return v9;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v42);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v42, 1, 0LL);
        return v11;
      }
      std::wstring::wstring(Src, (char *)L"propertykey");
      v14 = Src;
      if ( v41 >= 8 )
        v14 = *(char **)Src;
      v15 = (unsigned int)_o__wcsicmp(v14) == 0;
      std::wstring::_Tidy(Src, 1, 0LL);
      if ( !v15 )
        break;
      v16 = 0;
      std::wstring::wstring((char *)v43, (char *)&pwsz);
      v38[0] = 0LL;
      while ( 1 )
      {
        v17 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v18 = v17;
        if ( v17 )
          break;
        v19 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v42);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x298,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy(v43, 1, 0LL);
          std::wstring::_Tidy(v42, 1, 0LL);
          return v20;
        }
        std::wstring::wstring(Src, (char *)L"name");
        v21 = Src;
        if ( v41 >= 8 )
          v21 = *(char **)Src;
        v22 = (unsigned int)_o__wcsicmp(v21) == 0;
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v22 )
        {
          v41 = 7LL;
          v40 = 0LL;
          *(_WORD *)Src = 0;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            return v24;
          }
          std::wstring::operator=(v43, Src);
          v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            return v26;
          }
          ++v16;
        }
        else
        {
          std::wstring::wstring(Src, (char *)L"index");
          v27 = Src;
          if ( v41 >= 8 )
            v27 = *(char **)Src;
          v28 = (unsigned int)_o__wcsicmp(v27) == 0;
          std::wstring::_Tidy(Src, 1, 0LL);
          if ( !v28 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v38);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2B2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            return 2147944010LL;
          }
          v41 = 7LL;
          v40 = 0LL;
          *(_WORD *)Src = 0;
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            return v30;
          }
          v31 = Src;
          if ( v41 >= 8 )
            v31 = *(char **)Src;
          v38[0] = (int)_o__wtoi(v31);
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            return v33;
          }
          ++v34;
        }
        std::wstring::_Tidy(Src, 1, 0LL);
      }
      if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)v17);
        std::wstring::_Tidy(v43, 1, 0LL);
        std::wstring::_Tidy(v42, 1, 0LL);
        return v18;
      }
      if ( v16 != 1 || v34 > 1 )
      {
        if ( a3 )
        {
          v36 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v38);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v36, 4007LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v43, 1, 0LL);
        std::wstring::_Tidy(v42, 1, 0LL);
        return 2147944010LL;
      }
      v34 = 0;
      if ( a4 )
      {
        if ( a4 == 1 )
          std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>(
            (__int64)this + 248,
            (__int64)v43,
            v38);
      }
      else
      {
        std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>((__int64)this + 104, (__int64)v43, v38);
      }
      std::wstring::_Tidy(v43, 1, 0LL);
    }
    if ( a3 )
    {
      v37 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v38);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v37, 4000LL);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy(v42, 1, 0LL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v12);
  }
  return result;
}
