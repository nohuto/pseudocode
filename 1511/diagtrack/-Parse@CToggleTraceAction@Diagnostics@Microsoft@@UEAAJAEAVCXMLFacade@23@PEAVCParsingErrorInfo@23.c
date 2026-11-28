/*
 * XREFs of ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F1000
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

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Parse(
        Microsoft::Diagnostics::CToggleTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r13d
  unsigned int v7; // r14d
  unsigned int v8; // r12d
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
  wchar_t **v32; // rcx
  HRESULT v33; // r14d
  int v34; // eax
  unsigned int v35; // ebx
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // bl
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
  bool v45; // bl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // bl
  int v53; // eax
  unsigned int v54; // ebx
  int v55; // eax
  unsigned int v56; // ebx
  unsigned int v57; // [rsp+30h] [rbp-C8h]
  __int64 v58; // [rsp+30h] [rbp-C8h]
  __int64 v59; // [rsp+30h] [rbp-C8h]
  __int64 v60; // [rsp+30h] [rbp-C8h]
  __int64 v61; // [rsp+30h] [rbp-C8h]
  __int64 v62; // [rsp+30h] [rbp-C8h]
  __int64 v63; // [rsp+30h] [rbp-C8h]
  __int64 v64; // [rsp+30h] [rbp-C8h]
  unsigned int v65; // [rsp+30h] [rbp-C8h]
  int v66; // [rsp+38h] [rbp-C0h] BYREF
  int v67; // [rsp+40h] [rbp-B8h]
  __int64 v68; // [rsp+48h] [rbp-B0h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+60h] [rbp-98h]
  unsigned __int64 v71; // [rsp+68h] [rbp-90h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v73; // [rsp+88h] [rbp-70h]
  void *v74[4]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v68 = -2LL;
  try
  {
    v67 = 0;
    v6 = 0;
    v66 = 0;
    v7 = 0;
    v57 = 0;
    v8 = 0;
    v74[3] = (void *)7;
    v74[2] = 0LL;
    LOWORD(v74[0]) = 0;
    std::wstring::wstring((void **)String2, (void **)L"isautologger");
    std::wstring::wstring((void **)String1, &word_180111618);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)String1,
                         (__int64)String2,
                         (__int64 *)v74) != 1;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    if ( v9 )
      *((_BYTE *)this + 157) = Microsoft::Diagnostics::Utils::StringToBool(v74);
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v11 = Element;
      if ( Element )
        break;
      v73 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x70,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        return v13;
      }
      std::wstring::wstring((void **)String1, (void **)L"traceprofile");
      v16 = (const wchar_t *)String2;
      if ( v73 >= 8 )
        v16 = String2[0];
      v17 = (const wchar_t *)String1;
      if ( v71 >= 8 )
        v17 = String1[0];
      v18 = _wcsicmp(v17, v16) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v18 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v21 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x75,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v21;
        }
        v22 = std::hash<std::wstring>::operator()(v20, (const unsigned __int8 *)String1);
        *((_QWORD *)this + 18) = v22;
        v23 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
                *((__int64 *)&xmmword_180176CF0 + 1),
                v22,
                String1);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v24;
        }
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v26;
        }
        ++v6;
LABEL_65:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        goto LABEL_66;
      }
      std::wstring::wstring((void **)String1, (void **)L"traceprofilescenarioid");
      v27 = (const wchar_t *)String2;
      if ( v73 >= 8 )
        v27 = String2[0];
      v28 = (const wchar_t *)String1;
      if ( v71 >= 8 )
        v28 = String1[0];
      v29 = _wcsicmp(v28, v27) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v29 )
      {
        std::wstring::wstring((void **)String1, (void **)L"mergewithalwaysontrace");
        v36 = (const wchar_t *)String2;
        if ( v73 >= 8 )
          v36 = String2[0];
        v37 = (const wchar_t *)String1;
        if ( v71 >= 8 )
          v37 = String1[0];
        v38 = _wcsicmp(v37, v36) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v38 )
        {
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          v39 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v40 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x96,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v40;
          }
          *((_BYTE *)this + 156) = Microsoft::Diagnostics::Utils::StringToBool(String1);
          v41 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v42 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x9A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)v41);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v42;
          }
          ++v8;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"maxdurationsec");
          v43 = (const wchar_t *)String2;
          if ( v73 >= 8 )
            v43 = String2[0];
          v44 = (const wchar_t *)String1;
          if ( v71 >= 8 )
            v44 = String1[0];
          v45 = _wcsicmp(v44, v43) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v45 )
          {
            v71 = 7LL;
            v70 = 0LL;
            LOWORD(String1[0]) = 0;
            v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xA1,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              return v47;
            }
            *((_DWORD *)this + 34) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String1);
            v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v49 = v48;
            if ( v48 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xA5,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v48);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              return v49;
            }
            ++v66;
          }
          else
          {
            std::wstring::wstring((void **)String1, (void **)L"tracepriority");
            v50 = (const wchar_t *)String2;
            if ( v73 >= 8 )
              v50 = String2[0];
            v51 = (const wchar_t *)String1;
            if ( v71 >= 8 )
              v51 = String1[0];
            v52 = _wcsicmp(v51, v50) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( !v52 )
            {
              if ( a3 )
              {
                v59 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v59, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xBC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              return 2147944010LL;
            }
            v71 = 7LL;
            v70 = 0LL;
            LOWORD(String1[0]) = 0;
            v53 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
            v54 = v53;
            if ( v53 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xAC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v53);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              return v54;
            }
            *((_DWORD *)this + 38) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String1);
            v55 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v56 = v55;
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xB0,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v55);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              return v56;
            }
            v57 = ++v7;
          }
        }
        goto LABEL_65;
      }
      v71 = 7LL;
      v70 = 0LL;
      LOWORD(String1[0]) = 0;
      v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x83,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v30);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        return v31;
      }
      v32 = String1;
      if ( v71 >= 8 )
        v32 = (wchar_t **)String1[0];
      v33 = CLSIDFromString((LPCOLESTR)v32, (LPCLSID)((char *)this + 120));
      if ( v33 < 0 )
      {
        if ( a3 )
        {
          v58 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v58, 4081LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v33);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        return (unsigned int)v33;
      }
      v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v34);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        return v35;
      }
      ++v67;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      v7 = v57;
LABEL_66:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        if ( v67 == 1 )
        {
          if ( v66 == 1 )
          {
            if ( v7 <= 1 )
            {
              if ( v8 <= 1 )
              {
                std::wstring::_Tidy(v74, 1, 0LL);
                result = 0LL;
              }
              else
              {
                if ( a3 )
                {
                  v64 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v64, 4088LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xED,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v74, 1, 0LL);
                result = 2147944010LL;
              }
            }
            else
            {
              if ( a3 )
              {
                v63 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v63, 4088LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE4,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v74, 1, 0LL);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a3 )
            {
              v62 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v62, 4088LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xDB,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v74, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v61, 4089LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xD2,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v74, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v60 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v60, 4088LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xC9,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v74, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC0,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v74, 1, 0LL);
      result = v11;
    }
  }
  catch ( ... )
  {
    v65 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      242LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
      (const char *)v65);
    return v65;
  }
  return result;
}
