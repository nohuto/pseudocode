/*
 * XREFs of ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F4CAC
 * Callers:
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F4708 (-ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180032C00 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAXXZ @ 0x1800F5C24 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@Z @ 0x1800F5C64 (-push_back@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@.c)
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800F5CFC (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r14d
  int v7; // r12d
  int i; // eax
  int Element; // ebx
  int CurrentElementName; // eax
  const wchar_t *v11; // rdx
  const wchar_t *p_Src; // rcx
  bool v13; // bl
  int v14; // eax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  unsigned int v18; // r15d
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  bool v25; // cc
  bool v26; // cc
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int InnerText; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  void **v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v41; // rdx
  __int64 v42; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-D0h]
  __int64 v44; // [rsp+38h] [rbp-D0h]
  __int64 v45; // [rsp+38h] [rbp-D0h]
  __int64 v46; // [rsp+38h] [rbp-D0h]
  __int64 v47; // [rsp+38h] [rbp-D0h]
  int v48; // [rsp+40h] [rbp-C8h] BYREF
  int v49; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v50; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A8h]
  __int64 v52; // [rsp+68h] [rbp-A0h]
  const wchar_t *Src; // [rsp+70h] [rbp-98h] BYREF
  __int64 v54; // [rsp+80h] [rbp-88h]
  unsigned __int64 v55; // [rsp+88h] [rbp-80h]
  wchar_t *v56[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v57; // [rsp+A8h] [rbp-60h]
  wchar_t *v58[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v59; // [rsp+C8h] [rbp-40h]
  wchar_t *String2[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v61; // [rsp+E8h] [rbp-20h]
  void *v62[4]; // [rsp+F0h] [rbp-18h] BYREF
  int v63; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v52 = -2LL;
  v6 = 0;
  v7 = 0;
  for ( i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        ;
        i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) )
  {
    Element = i;
    if ( i )
      break;
    v61 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
    Element = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v38 = (unsigned int)CurrentElementName;
      v39 = 485LL;
      goto LABEL_96;
    }
    std::wstring::wstring((void **)&Src, (void **)L"filter");
    v11 = (const wchar_t *)String2;
    if ( v61 >= 8 )
      v11 = String2[0];
    p_Src = (const wchar_t *)&Src;
    if ( v55 >= 8 )
      p_Src = Src;
    v13 = _wcsicmp(p_Src, v11) == 0;
    std::wstring::_Tidy((void **)&Src, 1, 0LL);
    if ( !v13 )
    {
      if ( a3 )
      {
        v46 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v46, 4000LL);
      }
      Element = -2147023286;
      v38 = 2147944010LL;
      v39 = 600LL;
LABEL_96:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v39,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
        (const char *)v38);
LABEL_97:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return (unsigned int)Element;
    }
    v49 = 0;
    v50 = 0LL;
    v51 = 0LL;
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    if ( !Element )
    {
      while ( 1 )
      {
        v57 = 7LL;
        v56[2] = 0LL;
        LOWORD(v56[0]) = 0;
        v14 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)v56);
        Element = v14;
        if ( v14 < 0 )
          break;
        std::wstring::wstring((void **)&Src, (void **)L"dataitem");
        v15 = (const wchar_t *)v56;
        if ( v57 >= 8 )
          v15 = v56[0];
        v16 = (const wchar_t *)&Src;
        if ( v55 >= 8 )
          v16 = Src;
        v17 = _wcsicmp(v16, v15) == 0;
        std::wstring::_Tidy((void **)&Src, 1, 0LL);
        if ( v17 )
        {
          v18 = 0;
          v62[3] = (void *)7;
          v62[2] = 0LL;
          LOWORD(v62[0]) = 0;
          v63 = 0;
          while ( 1 )
          {
            Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
            if ( Element )
              break;
            v59 = 7LL;
            v58[2] = 0LL;
            LOWORD(v58[0]) = 0;
            Element = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)v58);
            if ( Element < 0 )
            {
              v32 = 506LL;
              goto LABEL_68;
            }
            std::wstring::wstring((void **)&Src, (void **)L"type");
            v19 = (const wchar_t *)v58;
            if ( v59 >= 8 )
              v19 = v58[0];
            v20 = (const wchar_t *)&Src;
            if ( v55 >= 8 )
              v20 = Src;
            v21 = _wcsicmp(v20, v19) == 0;
            std::wstring::_Tidy((void **)&Src, 1, 0LL);
            if ( v21 )
            {
              v55 = 7LL;
              v54 = 0LL;
              LOWORD(Src) = 0;
              Element = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&Src);
              if ( Element < 0 )
              {
                v31 = 511LL;
                goto LABEL_61;
              }
              Element = Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)&Src, &v63);
              if ( Element < 0 )
              {
                v31 = 513LL;
                goto LABEL_61;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v31 = 515LL;
LABEL_61:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v31,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)Element);
                std::wstring::_Tidy((void **)&Src, 1, 0LL);
                goto LABEL_69;
              }
              ++v18;
              std::wstring::_Tidy((void **)&Src, 1, 0LL);
            }
            else
            {
              std::wstring::wstring((void **)&Src, (void **)L"value");
              v22 = (const wchar_t *)v58;
              if ( v59 >= 8 )
                v22 = v58[0];
              v23 = (const wchar_t *)&Src;
              if ( v55 >= 8 )
                v23 = Src;
              v24 = _wcsicmp(v23, v22) == 0;
              std::wstring::_Tidy((void **)&Src, 1, 0LL);
              if ( !v24 )
              {
                if ( a3 )
                {
                  v42 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v42, 4000LL);
                }
                Element = -2147023286;
                v32 = 535LL;
LABEL_68:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v32,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)Element);
LABEL_69:
                std::wstring::_Tidy((void **)v58, 1, 0LL);
                goto LABEL_79;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v62);
              if ( Element < 0 )
              {
                v32 = 521LL;
                goto LABEL_68;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v32 = 523LL;
                goto LABEL_68;
              }
              ++v6;
            }
            std::wstring::_Tidy((void **)v58, 1, 0LL);
          }
          if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          {
            v25 = v18 <= 1;
            if ( v18 != 1 )
              goto LABEL_42;
            v26 = v6 <= 1;
            if ( v6 == 1 )
            {
              std::vector<ValueTypePair>::push_back(&v50, v62);
              v25 = 1;
LABEL_42:
              if ( v25 )
              {
                v26 = v6 <= 1;
                goto LABEL_44;
              }
              if ( a3 )
              {
                v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v44, 4091LL);
              }
              v33 = 553LL;
            }
            else
            {
LABEL_44:
              if ( v26 )
              {
                std::wstring::_Tidy(v62, 1, 0LL);
                v6 = 0;
                goto LABEL_54;
              }
              if ( a3 )
              {
                v43 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v43, 4091LL);
              }
              v33 = 563LL;
            }
            Element = -2147023286;
          }
          else
          {
            v33 = 539LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v33,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)Element);
LABEL_79:
          v34 = v62;
LABEL_83:
          std::wstring::_Tidy(v34, 1, 0LL);
          goto LABEL_89;
        }
        std::wstring::wstring((void **)&Src, (void **)L"type");
        v27 = (const wchar_t *)v56;
        if ( v57 >= 8 )
          v27 = v56[0];
        v28 = (const wchar_t *)&Src;
        if ( v55 >= 8 )
          v28 = Src;
        v29 = _wcsicmp(v28, v27) == 0;
        std::wstring::_Tidy((void **)&Src, 1, 0LL);
        if ( !v29 )
        {
          if ( a3 )
          {
            v45 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v45, 4000LL);
          }
          Element = -2147023286;
          v36 = 2147944010LL;
          v37 = 583LL;
          goto LABEL_88;
        }
        v55 = 7LL;
        v54 = 0LL;
        LOWORD(Src) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&Src);
        Element = InnerText;
        if ( InnerText < 0 )
        {
          v35 = 569LL;
          goto LABEL_82;
        }
        v49 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)&Src);
        InnerText = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        Element = InnerText;
        if ( InnerText < 0 )
        {
          v35 = 573LL;
LABEL_82:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v35,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          v34 = (void **)&Src;
          goto LABEL_83;
        }
        std::wstring::_Tidy((void **)&Src, 1, 0LL);
LABEL_54:
        std::wstring::_Tidy((void **)v56, 1, 0LL);
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          goto LABEL_55;
      }
      v36 = (unsigned int)v14;
      v37 = 495LL;
LABEL_88:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v37,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
        (const char *)v36);
LABEL_89:
      std::wstring::_Tidy((void **)v56, 1, 0LL);
      goto LABEL_91;
    }
LABEL_55:
    if ( ((Element + 0x80000000) & 0x80000000) == 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x24B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
        (const char *)(unsigned int)Element);
LABEL_91:
      std::vector<ValueTypePair>::_Tidy(&v50);
      goto LABEL_97;
    }
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::push_back((char *)this + 224, &v49);
    ++v7;
    std::vector<ValueTypePair>::_Tidy(&v50);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
  }
  if ( ((i + 0x80000000) & 0x80000000) == 0 && i != -2147024270 )
  {
    v41 = 604LL;
LABEL_102:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v41,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)(unsigned int)Element);
    return (unsigned int)Element;
  }
  if ( !v7 )
  {
    if ( a3 )
    {
      v47 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v48);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v47, 4095LL);
    }
    Element = -2147023286;
    v41 = 613LL;
    goto LABEL_102;
  }
  return 0LL;
}
