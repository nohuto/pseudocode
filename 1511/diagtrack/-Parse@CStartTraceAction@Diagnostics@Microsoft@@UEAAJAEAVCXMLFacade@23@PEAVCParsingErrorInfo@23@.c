/*
 * XREFs of ?Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EFCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180039C58 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18004E910 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7F48 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E24E8 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CStartTraceAction::Parse(
        Microsoft::Diagnostics::CStartTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r13d
  int v7; // r12d
  unsigned int v8; // r15d
  bool v9; // bl
  unsigned int Element; // eax
  unsigned int v11; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  wil *v14; // rcx
  __int64 result; // rax
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // bl
  int InnerText; // eax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  unsigned __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  const wchar_t *v34; // rdx
  const wchar_t *v35; // rcx
  bool v36; // bl
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  __int64 v41; // [rsp+30h] [rbp-B8h]
  __int64 v42; // [rsp+30h] [rbp-B8h]
  __int64 v43; // [rsp+30h] [rbp-B8h]
  __int64 v44; // [rsp+30h] [rbp-B8h]
  unsigned int v45; // [rsp+30h] [rbp-B8h]
  int v46; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+40h] [rbp-A8h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-90h]
  unsigned __int64 v50; // [rsp+60h] [rbp-88h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-68h]
  void *v53[4]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v47 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v53[3] = (void *)7;
    v53[2] = 0LL;
    LOWORD(v53[0]) = 0;
    std::wstring::wstring((void **)String2, (void **)L"isautologger");
    std::wstring::wstring((void **)String1, &word_180111618);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)String1,
                         (__int64)String2,
                         (__int64 *)v53) != 1;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    if ( v9 )
      *((_BYTE *)this + 136) = Microsoft::Diagnostics::Utils::StringToBool(v53);
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v52 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x61,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v53, 1, 0LL);
        return v13;
      }
      std::wstring::wstring((void **)String1, (void **)L"traceprofile");
      v16 = (const wchar_t *)String2;
      if ( v52 >= 8 )
        v16 = String2[0];
      v17 = (const wchar_t *)String1;
      if ( v50 >= 8 )
        v17 = String1[0];
      v18 = _wcsicmp(v17, v16) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v18 )
      {
        v50 = 7LL;
        v49 = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v21 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x66,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v21;
        }
        v22 = std::hash<std::wstring>::operator()(v20, (const unsigned __int8 *)String1);
        *((_QWORD *)this + 15) = v22;
        v23 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
                *((__int64 *)&xmmword_180176CF0 + 1),
                v22,
                String1);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v24;
        }
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v53, 1, 0LL);
          return v26;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"maxdurationsec");
        v27 = (const wchar_t *)String2;
        if ( v52 >= 8 )
          v27 = String2[0];
        v28 = (const wchar_t *)String1;
        if ( v50 >= 8 )
          v28 = String1[0];
        v29 = _wcsicmp(v28, v27) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v29 )
        {
          v50 = 7LL;
          v49 = 0LL;
          LOWORD(String1[0]) = 0;
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x74,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v53, 1, 0LL);
            return v31;
          }
          *((_DWORD *)this + 32) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String1);
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x78,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v53, 1, 0LL);
            return v33;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"tracepriority");
          v34 = (const wchar_t *)String2;
          if ( v52 >= 8 )
            v34 = String2[0];
          v35 = (const wchar_t *)String1;
          if ( v50 >= 8 )
            v35 = String1[0];
          v36 = _wcsicmp(v35, v34) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v36 )
          {
            if ( a3 )
            {
              v41 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v41, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v53, 1, 0LL);
            return 2147944010LL;
          }
          v50 = 7LL;
          v49 = 0LL;
          LOWORD(String1[0]) = 0;
          v37 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v38 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)(unsigned int)v37);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v53, 1, 0LL);
            return v38;
          }
          *((_DWORD *)this + 33) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String1);
          v39 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v40 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x83,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v53, 1, 0LL);
            return v40;
          }
          ++v8;
        }
      }
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v8 <= 1 )
          {
            std::wstring::_Tidy(v53, 1, 0LL);
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v44, 4079LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v53, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v43 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v43, 4080LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xA5,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v53, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v42 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v46);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v42, 4079LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v53, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x93,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v53, 1, 0LL);
      result = v11;
    }
  }
  catch ( ... )
  {
    v45 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      179LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
      (const char *)v45);
    return v45;
  }
  return result;
}
