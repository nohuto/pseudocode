/*
 * XREFs of ?Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EF3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180039C58 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7F48 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E24E8 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Parse(
        Microsoft::Diagnostics::CSnapTraceAction *this,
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
  int InnerText; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r15d
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // r14d
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  bool v33; // bl
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  __int64 v38; // [rsp+30h] [rbp-98h]
  __int64 v39; // [rsp+30h] [rbp-98h]
  __int64 v40; // [rsp+30h] [rbp-98h]
  unsigned int v41; // [rsp+30h] [rbp-98h]
  int v42; // [rsp+38h] [rbp-90h] BYREF
  __int64 v43; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v45; // [rsp+58h] [rbp-70h]
  unsigned __int64 v46; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v48; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v43 = -2LL;
  try
  {
    v22 = 0;
    v30 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v48 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v8;
      }
      std::wstring::wstring((void **)String1, (void **)L"traceprofile");
      v11 = (const wchar_t *)String2;
      if ( v48 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v46 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v13 )
      {
        v46 = 7LL;
        v45 = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x72,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v16;
        }
        v17 = std::hash<std::wstring>::operator()(v15, (const unsigned __int8 *)String1);
        *((_QWORD *)this + 15) = v17;
        v18 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
                *((__int64 *)&xmmword_180176CF0 + 1),
                v17,
                String1);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v19;
        }
        v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x78,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v21;
        }
        ++v22;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"mergewithalwaysontrace");
        v23 = (const wchar_t *)String2;
        if ( v48 >= 8 )
          v23 = String2[0];
        v24 = (const wchar_t *)String1;
        if ( v46 >= 8 )
          v24 = String1[0];
        v25 = _wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v25 )
        {
          v46 = 7LL;
          v45 = 0LL;
          LOWORD(String1[0]) = 0;
          v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v27;
          }
          *((_BYTE *)this + 128) = Microsoft::Diagnostics::Utils::StringToBool(String1);
          v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x81,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v28);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v29;
          }
          ++v30;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"savetolocalstore");
          v31 = (const wchar_t *)String2;
          if ( v48 >= 8 )
            v31 = String2[0];
          v32 = (const wchar_t *)String1;
          if ( v46 >= 8 )
            v32 = String1[0];
          v33 = _wcsicmp(v32, v31) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v33 )
          {
            if ( a3 )
            {
              v38 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v42);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v38, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x94,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          v46 = 7LL;
          v45 = 0LL;
          LOWORD(String1[0]) = 0;
          v34 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x88,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v35;
          }
          *((_BYTE *)this + 129) = Microsoft::Diagnostics::Utils::StringToBool(String1);
          v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v37;
          }
        }
      }
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v9 = (wil *)(Element + 0x80000000);
    if ( (int)v9 < 0 || Element == -2147024270 )
    {
      if ( v22 == 1 )
      {
        if ( v30 <= 1 )
        {
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v40 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v42);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v40, 4078LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xAB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v39 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v42);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v39, 4077LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x98,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v41 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      176LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
      (const char *)v41);
    return v41;
  }
  return result;
}
