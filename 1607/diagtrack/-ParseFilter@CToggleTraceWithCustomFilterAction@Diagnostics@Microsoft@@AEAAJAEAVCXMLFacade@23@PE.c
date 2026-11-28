/*
 * XREFs of ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C
 * Callers:
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013261C (-ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1800ED240 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x18012F838 (--1-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@Z @ 0x180133B58 (-push_back@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@.c)
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180133BF8 (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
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
  int CurrentElementName; // eax
  int Element; // ebx
  __int64 *v11; // rcx
  bool v12; // bl
  int v13; // eax
  __int64 *v14; // rcx
  bool v15; // bl
  unsigned int v16; // r15d
  __int64 *v17; // rcx
  bool v18; // bl
  __int64 *v19; // rcx
  bool v20; // bl
  bool v21; // cc
  bool v22; // cc
  __int64 *v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rcx
  __int64 v34; // rdx
  __int64 *v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 *CurrentFilePosition; // rax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v42; // rdx
  __int64 *v43; // rax
  char v44; // [rsp+28h] [rbp-E0h]
  int v45; // [rsp+38h] [rbp-D0h] BYREF
  int v46; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v47; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h]
  __int64 v49; // [rsp+60h] [rbp-A8h]
  __int64 v50[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v51; // [rsp+80h] [rbp-88h]
  __int64 v52[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v53; // [rsp+98h] [rbp-70h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-68h]
  _QWORD v55[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v56[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v57[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v58; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v49 = -2LL;
  v6 = 0;
  v7 = 0;
  for ( i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        ;
        i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) )
  {
    Element = i;
    if ( i )
      break;
    v56[3] = 7LL;
    v56[2] = 0LL;
    LOWORD(v56[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v56);
    Element = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v39 = (unsigned int)CurrentElementName;
      v40 = 547LL;
      goto LABEL_89;
    }
    std::wstring::wstring((char *)v50, (char *)L"filter");
    v11 = v50;
    if ( v51 >= 8 )
      v11 = (__int64 *)v50[0];
    v12 = (unsigned int)_o__wcsicmp(v11) == 0;
    std::wstring::_Tidy(v50, 1, 0LL);
    if ( !v12 )
    {
      if ( a3 )
      {
        CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(
          (__int64)a3,
          700,
          *CurrentFilePosition,
          0xFA0u,
          (char)L"filter");
      }
      Element = -2147023286;
      v39 = 2147944010LL;
      v40 = 662LL;
LABEL_89:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)v39);
LABEL_90:
      std::wstring::_Tidy(v56, 1, 0LL);
      return (unsigned int)Element;
    }
    v46 = 0;
    v47 = 0LL;
    v48 = 0LL;
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    if ( !Element )
    {
      while ( 1 )
      {
        v55[3] = 7LL;
        v55[2] = 0LL;
        LOWORD(v55[0]) = 0;
        v13 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v55);
        Element = v13;
        if ( v13 < 0 )
          break;
        std::wstring::wstring((char *)v50, (char *)L"dataitem");
        v14 = v50;
        if ( v51 >= 8 )
          v14 = (__int64 *)v50[0];
        v15 = (unsigned int)_o__wcsicmp(v14) == 0;
        std::wstring::_Tidy(v50, 1, 0LL);
        if ( v15 )
        {
          v16 = 0;
          v57[3] = 7LL;
          v57[2] = 0LL;
          LOWORD(v57[0]) = 0;
          v58 = 0;
          while ( 1 )
          {
            Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
            if ( Element )
              break;
            v54 = 7LL;
            v53 = 0LL;
            LOWORD(v52[0]) = 0;
            Element = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v52);
            if ( Element < 0 )
            {
              v28 = 568LL;
              goto LABEL_61;
            }
            std::wstring::wstring((char *)v50, (char *)L"type");
            v17 = v50;
            if ( v51 >= 8 )
              v17 = (__int64 *)v50[0];
            v18 = (unsigned int)_o__wcsicmp(v17) == 0;
            std::wstring::_Tidy(v50, 1, 0LL);
            if ( v18 )
            {
              v51 = 7LL;
              v50[2] = 0LL;
              LOWORD(v50[0]) = 0;
              Element = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v50);
              if ( Element < 0 )
              {
                v27 = 573LL;
                goto LABEL_54;
              }
              Element = Microsoft::Diagnostics::Utils::ConvertStringToTdhType((__int64)v50, &v58);
              if ( Element < 0 )
              {
                v27 = 575LL;
                goto LABEL_54;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v27 = 577LL;
LABEL_54:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v27,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)Element);
                std::wstring::_Tidy(v50, 1, 0LL);
                goto LABEL_62;
              }
              ++v16;
              std::wstring::_Tidy(v50, 1, 0LL);
            }
            else
            {
              std::wstring::wstring((char *)v50, (char *)L"value");
              v19 = v50;
              if ( v51 >= 8 )
                v19 = (__int64 *)v50[0];
              v20 = (unsigned int)_o__wcsicmp(v19) == 0;
              std::wstring::_Tidy(v50, 1, 0LL);
              if ( !v20 )
              {
                if ( a3 )
                {
                  v29 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v29, 0xFA0u, (char)L"dataitem");
                }
                Element = -2147023286;
                v28 = 597LL;
LABEL_61:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v28,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)Element);
LABEL_62:
                std::wstring::_Tidy(v52, 1, 0LL);
                goto LABEL_72;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v57);
              if ( Element < 0 )
              {
                v28 = 583LL;
                goto LABEL_61;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v28 = 585LL;
                goto LABEL_61;
              }
              ++v6;
            }
            std::wstring::_Tidy(v52, 1, 0LL);
          }
          if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          {
            v21 = v16 <= 1;
            if ( v16 != 1 )
              goto LABEL_33;
            v22 = v6 <= 1;
            if ( v6 == 1 )
            {
              std::vector<ValueTypePair>::push_back(&v47, v57);
              v21 = 1;
LABEL_33:
              if ( v21 )
              {
                v22 = v6 <= 1;
                goto LABEL_35;
              }
              if ( a3 )
              {
                v32 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v32, 0xFFBu, v44);
              }
              v30 = 615LL;
            }
            else
            {
LABEL_35:
              if ( v22 )
              {
                std::wstring::_Tidy(v57, 1, 0LL);
                v6 = 0;
                goto LABEL_45;
              }
              if ( a3 )
              {
                v31 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v31, 0xFFBu, v44);
              }
              v30 = 625LL;
            }
            Element = -2147023286;
          }
          else
          {
            v30 = 601LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)Element);
LABEL_72:
          v33 = v57;
LABEL_76:
          std::wstring::_Tidy(v33, 1, 0LL);
          goto LABEL_82;
        }
        std::wstring::wstring((char *)v50, (char *)L"type");
        v23 = v50;
        if ( v51 >= 8 )
          v23 = (__int64 *)v50[0];
        v24 = (unsigned int)_o__wcsicmp(v23) == 0;
        std::wstring::_Tidy(v50, 1, 0LL);
        if ( !v24 )
        {
          if ( a3 )
          {
            v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v35, 0xFA0u, (char)L"dataitem");
          }
          Element = -2147023286;
          v36 = 2147944010LL;
          v37 = 645LL;
          goto LABEL_81;
        }
        v54 = 7LL;
        v53 = 0LL;
        LOWORD(v52[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v52);
        Element = InnerText;
        if ( InnerText < 0 )
        {
          v34 = 631LL;
          goto LABEL_75;
        }
        v26 = v52;
        if ( v54 >= 8 )
          v26 = (__int64 *)v52[0];
        v46 = _o__wcstoui64(v26, 0LL, 0LL);
        InnerText = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        Element = InnerText;
        if ( InnerText < 0 )
        {
          v34 = 635LL;
LABEL_75:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          v33 = v52;
          goto LABEL_76;
        }
        std::wstring::_Tidy(v52, 1, 0LL);
LABEL_45:
        std::wstring::_Tidy(v55, 1, 0LL);
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          goto LABEL_46;
      }
      v36 = (unsigned int)v13;
      v37 = 557LL;
LABEL_81:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)v36);
LABEL_82:
      std::wstring::_Tidy(v55, 1, 0LL);
      goto LABEL_84;
    }
LABEL_46:
    if ( ((Element + 0x80000000) & 0x80000000) == 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x289,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)(unsigned int)Element);
LABEL_84:
      std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>((__int64)&v46);
      goto LABEL_90;
    }
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::push_back((char *)this + 184, &v46);
    ++v7;
    std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>((__int64)&v46);
    std::wstring::_Tidy(v56, 1, 0LL);
  }
  if ( ((i + 0x80000000) & 0x80000000) == 0 && i != -2147024270 )
  {
    v42 = 666LL;
LABEL_95:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
      (const char *)(unsigned int)Element);
    return (unsigned int)Element;
  }
  if ( !v7 )
  {
    if ( a3 )
    {
      v43 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v45);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v43, 0xFFFu, v44);
    }
    Element = -2147023286;
    v42 = 675LL;
    goto LABEL_95;
  }
  return 0LL;
}
