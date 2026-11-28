/*
 * XREFs of ?Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F0880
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
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CStopTraceAction::Parse(
        Microsoft::Diagnostics::CStopTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r12d
  int v7; // r15d
  unsigned int i; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned __int32 v11; // edi
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  int v21; // eax
  wchar_t **v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v29; // [rsp+38h] [rbp-39h]
  __int64 v30; // [rsp+38h] [rbp-39h]
  __int64 v31; // [rsp+38h] [rbp-39h]
  int v32; // [rsp+40h] [rbp-31h] BYREF
  __int64 v33; // [rsp+48h] [rbp-29h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v35; // [rsp+60h] [rbp-11h]
  unsigned __int64 v36; // [rsp+68h] [rbp-9h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v33 = -2LL;
  v6 = 0;
  v7 = 0;
  for ( i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        ;
        i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) )
  {
    v9 = i;
    if ( i )
      break;
    v38 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
    v11 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v26 = (unsigned int)CurrentElementName;
      v27 = 84LL;
      goto LABEL_41;
    }
    std::wstring::wstring((void **)String1, (void **)L"traceprofile");
    v12 = (const wchar_t *)String2;
    if ( v38 >= 8 )
      v12 = String2[0];
    v13 = (const wchar_t *)String1;
    if ( v36 >= 8 )
      v13 = String1[0];
    v14 = _wcsicmp(v13, v12) == 0;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    if ( v14 )
    {
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(String1[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v23 = 89LL;
        goto LABEL_28;
      }
      v17 = std::hash<std::wstring>::operator()(v16, (const unsigned __int8 *)String1);
      *((_QWORD *)this + 17) = v17;
      InnerText = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
                    *((__int64 *)&xmmword_180176CF0 + 1),
                    v17,
                    String1);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v23 = 94LL;
        goto LABEL_28;
      }
      InnerText = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v23 = 96LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v23,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        goto LABEL_36;
      }
      ++v7;
    }
    else
    {
      std::wstring::wstring((void **)String1, (void **)L"traceprofilescenarioid");
      v18 = (const wchar_t *)String2;
      if ( v38 >= 8 )
        v18 = String2[0];
      v19 = (const wchar_t *)String1;
      if ( v36 >= 8 )
        v19 = String1[0];
      v20 = _wcsicmp(v19, v18) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v20 )
      {
        if ( a3 )
        {
          v30 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v30, 4000LL);
        }
        v11 = -2147023286;
        v26 = 2147944010LL;
        v27 = 127LL;
LABEL_41:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v27,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)v26);
LABEL_42:
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v11;
      }
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(String1[0]) = 0;
      v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
      v11 = v21;
      if ( v21 < 0 )
      {
        v24 = 103LL;
LABEL_34:
        v25 = (unsigned int)v21;
LABEL_35:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v24,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)v25);
LABEL_36:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        goto LABEL_42;
      }
      v22 = String1;
      if ( v36 >= 8 )
        v22 = (wchar_t **)String1[0];
      v11 = CLSIDFromString((LPCOLESTR)v22, (LPCLSID)((char *)this + 120));
      if ( (v11 & 0x80000000) != 0 )
      {
        if ( a3 )
        {
          v29 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v29, 4081LL);
        }
        v25 = v11;
        v24 = 112LL;
        goto LABEL_35;
      }
      v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v11 = v21;
      if ( v21 < 0 )
      {
        v24 = 115LL;
        goto LABEL_34;
      }
      ++v6;
    }
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
  }
  if ( (int)(i + 0x80000000) >= 0 && i != -2147024270 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x83,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
      (const char *)i);
    return v9;
  }
  if ( v6 == 1 && v7 == 1 )
    return 0LL;
  if ( a3 )
  {
    v31 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v31, 4082LL);
  }
  v11 = -2147023286;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8C,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
    (const char *)0x8007064ALL);
  return v11;
}
