/*
 * XREFs of ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4
 * Callers:
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018C5C0 (-ParseCaptureState@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFac.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1801415B4 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x180189BCC (--$emplace_back@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std.c)
 *     ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180189D70 (--$emplace_back@UValueTypePair@@@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@st.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18018DFB8 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::ParseFilter(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _QWORD *v11; // rdx
  const void **v12; // rcx
  bool v13; // bl
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // r15d
  char *v19; // rbx
  char *j; // rdi
  _QWORD *v21; // rdx
  const void **v22; // rcx
  bool v23; // bl
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  unsigned int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  char *v29; // rdi
  char *k; // rbx
  _QWORD *v31; // rdx
  const void **v32; // rcx
  bool v33; // bl
  int InnerText; // eax
  char *v35; // rdi
  char *m; // rbx
  int v37; // eax
  char *v38; // rdi
  char *n; // rbx
  int v40; // eax
  char *v41; // rdi
  char *ii; // rbx
  _QWORD *v43; // rdx
  const void **v44; // rcx
  bool v45; // bl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  __int64 *v50; // rax
  bool v51; // cc
  bool v52; // cc
  __int64 *v53; // rax
  __int64 *v54; // rax
  _QWORD *v55; // rdx
  const void **v56; // rcx
  bool v57; // bl
  int v58; // eax
  unsigned int v59; // ebx
  int v60; // eax
  unsigned int v61; // ebx
  __int64 *v62; // rax
  int v63; // r15d
  __int64 *CurrentFilePosition; // rax
  __int64 *v65; // rax
  char v66; // [rsp+20h] [rbp-138h]
  int i; // [rsp+30h] [rbp-128h]
  int v68; // [rsp+38h] [rbp-120h] BYREF
  void *v69[2]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v70; // [rsp+50h] [rbp-108h]
  _QWORD v71[2]; // [rsp+58h] [rbp-100h] BYREF
  const void *Src[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v73; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v74; // [rsp+80h] [rbp-D8h]
  _QWORD v75[3]; // [rsp+88h] [rbp-D0h] BYREF
  unsigned __int64 v76; // [rsp+A0h] [rbp-B8h]
  _QWORD v77[3]; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v78; // [rsp+C0h] [rbp-98h]
  _QWORD v79[3]; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v80; // [rsp+E0h] [rbp-78h]
  __int64 v81[4]; // [rsp+E8h] [rbp-70h] BYREF
  int v82; // [rsp+108h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v71[1] = -2LL;
  v71[0] = this;
  try
  {
    v63 = 0;
    for ( i = 0; ; ++i )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v77[2] = 0LL;
      v78 = 7LL;
      LOWORD(v77[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v77);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x21E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v77);
        return v9;
      }
      std::wstring::wstring(Src, L"filter");
      v11 = v77;
      if ( v78 >= 8 )
        v11 = (_QWORD *)v77[0];
      v12 = Src;
      if ( v74 >= 8 )
        v12 = (const void **)Src[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v13 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64 *)a3,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"filter");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x291,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v77);
        return 2147944010LL;
      }
      v68 = 0;
      *(_OWORD *)v69 = 0LL;
      v14 = 0LL;
      v70 = 0LL;
      while ( 1 )
      {
        v15 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v16 = v15;
        if ( v15 )
          break;
        v75[2] = 0LL;
        v76 = 7LL;
        LOWORD(v75[0]) = 0;
        v17 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v75);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x228,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          v19 = (char *)v69[0];
          if ( v69[0] )
          {
            for ( j = (char *)v69[0]; j != v69[1]; j += 40 )
              std::wstring::_Tidy_deallocate_only((__int64)j);
            std::_Deallocate(v19, (v14 - (__int64)v19) / 40, 0x28uLL);
          }
LABEL_53:
          std::wstring::_Tidy_deallocate_only((__int64)v77);
          return v18;
        }
        std::wstring::wstring(Src, L"dataitem");
        v21 = v75;
        if ( v76 >= 8 )
          v21 = (_QWORD *)v75[0];
        v22 = Src;
        if ( v74 >= 8 )
          v22 = (const void **)Src[0];
        v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v23 )
        {
          v24 = 0;
          v25 = 0;
          v81[2] = 0LL;
          v81[3] = 7LL;
          LOWORD(v81[0]) = 0;
          v82 = 0;
          while ( 1 )
          {
            v26 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
            v27 = v26;
            if ( v26 )
              break;
            v79[2] = 0LL;
            v80 = 7LL;
            LOWORD(v79[0]) = 0;
            v28 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v79);
            v18 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x233,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate_only((__int64)v79);
              std::wstring::_Tidy_deallocate_only((__int64)v81);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              v29 = (char *)v69[0];
              if ( v69[0] )
              {
                for ( k = (char *)v69[0]; k != v69[1]; k += 40 )
                  std::wstring::_Tidy_deallocate_only((__int64)k);
                std::_Deallocate(v29, (v14 - (__int64)v29) / 40, 0x28uLL);
              }
              goto LABEL_53;
            }
            std::wstring::wstring(Src, L"type");
            v31 = v79;
            if ( v80 >= 8 )
              v31 = (_QWORD *)v79[0];
            v32 = Src;
            if ( v74 >= 8 )
              v32 = (const void **)Src[0];
            v33 = (unsigned int)_o__wcsicmp(v32, v31) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( v33 )
            {
              v73 = 0LL;
              v74 = 7LL;
              LOWORD(Src[0]) = 0;
              InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
              v18 = InnerText;
              if ( InnerText < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x238,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)InnerText);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                v35 = (char *)v69[0];
                if ( v69[0] )
                {
                  for ( m = (char *)v69[0]; m != v69[1]; m += 40 )
                    std::wstring::_Tidy_deallocate_only((__int64)m);
                  std::_Deallocate(v35, (v14 - (__int64)v35) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v37 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(Src, &v82);
              v18 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x23A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v37);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                v38 = (char *)v69[0];
                if ( v69[0] )
                {
                  for ( n = (char *)v69[0]; n != v69[1]; n += 40 )
                    std::wstring::_Tidy_deallocate_only((__int64)n);
                  std::_Deallocate(v38, (v14 - (__int64)v38) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v40 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v18 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x23C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                v41 = (char *)v69[0];
                if ( v69[0] )
                {
                  for ( ii = (char *)v69[0]; ii != v69[1]; ii += 40 )
                    std::wstring::_Tidy_deallocate_only((__int64)ii);
                  std::_Deallocate(v41, (v14 - (__int64)v41) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              ++v24;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
            }
            else
            {
              std::wstring::wstring(Src, L"value");
              v43 = v79;
              if ( v80 >= 8 )
                v43 = (_QWORD *)v79[0];
              v44 = Src;
              if ( v74 >= 8 )
                v44 = (const void **)Src[0];
              v45 = (unsigned int)_o__wcsicmp(v44, v43) == 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( !v45 )
              {
                if ( a3 )
                {
                  v50 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                    (__int64 *)a3,
                    700,
                    *v50,
                    0xFA0u,
                    (char)L"dataitem");
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x250,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                std::vector<ValueTypePair>::_Tidy(v69);
                std::wstring::_Tidy_deallocate_only((__int64)v77);
                return 2147944010LL;
              }
              v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v81);
              v47 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x242,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v46);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                std::vector<ValueTypePair>::_Tidy(v69);
                std::wstring::_Tidy_deallocate_only((__int64)v77);
                return v47;
              }
              v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v49 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x244,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v48);
                std::wstring::_Tidy_deallocate_only((__int64)v79);
                std::wstring::_Tidy_deallocate_only((__int64)v81);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                std::vector<ValueTypePair>::_Tidy(v69);
                std::wstring::_Tidy_deallocate_only((__int64)v77);
                return v49;
              }
              ++v25;
            }
            std::wstring::_Tidy_deallocate_only((__int64)v79);
          }
          if ( (int)(v26 + 0x80000000) >= 0 && v26 != -2147024270 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x254,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)v26);
            std::wstring::_Tidy_deallocate_only((__int64)v81);
            std::wstring::_Tidy_deallocate_only((__int64)v75);
            std::vector<ValueTypePair>::_Tidy(v69);
            std::wstring::_Tidy_deallocate_only((__int64)v77);
            return v27;
          }
          v51 = v24 <= 1;
          if ( v24 == 1 )
          {
            v52 = v25 <= 1;
            if ( v25 == 1 )
            {
              std::vector<ValueTypePair>::emplace_back<ValueTypePair>((__int64 *)v69, (__int64)v81);
              v14 = v70;
              v51 = 1;
              goto LABEL_75;
            }
          }
          else
          {
LABEL_75:
            if ( !v51 )
            {
              if ( a3 )
              {
                v53 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v53, 0xFFBu, v66);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x262,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v81);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              std::vector<ValueTypePair>::_Tidy(v69);
              std::wstring::_Tidy_deallocate_only((__int64)v77);
              return 2147944010LL;
            }
            v52 = v25 <= 1;
          }
          if ( v52 )
          {
            std::wstring::_Tidy_deallocate_only((__int64)v81);
            goto LABEL_95;
          }
          if ( a3 )
          {
            v54 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v54, 0xFFBu, v66);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x26C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          std::vector<ValueTypePair>::_Tidy(v69);
          std::wstring::_Tidy_deallocate_only((__int64)v77);
          return 2147944010LL;
        }
        std::wstring::wstring(Src, L"type");
        v55 = v75;
        if ( v76 >= 8 )
          v55 = (_QWORD *)v75[0];
        v56 = Src;
        if ( v74 >= 8 )
          v56 = (const void **)Src[0];
        v57 = (unsigned int)_o__wcsicmp(v56, v55) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( !v57 )
        {
          if ( a3 )
          {
            v62 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v62, 0xFA0u, (char)L"dataitem");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x280,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          std::vector<ValueTypePair>::_Tidy(v69);
          std::wstring::_Tidy_deallocate_only((__int64)v77);
          return 2147944010LL;
        }
        v73 = 0LL;
        v74 = 7LL;
        LOWORD(Src[0]) = 0;
        v58 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
        v59 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x272,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v58);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          std::vector<ValueTypePair>::_Tidy(v69);
          std::wstring::_Tidy_deallocate_only((__int64)v77);
          return v59;
        }
        v68 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(Src);
        v60 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v61 = v60;
        if ( v60 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x276,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v60);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          std::vector<ValueTypePair>::_Tidy(v69);
          std::wstring::_Tidy_deallocate_only((__int64)v77);
          return v61;
        }
        std::wstring::_Tidy_deallocate_only((__int64)Src);
LABEL_95:
        std::wstring::_Tidy_deallocate_only((__int64)v75);
      }
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x284,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)v15);
        std::vector<ValueTypePair>::_Tidy(v69);
        std::wstring::_Tidy_deallocate_only((__int64)v77);
        return v16;
      }
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::emplace_back<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        v71[0] + 184LL,
        (__int64)&v68);
      v63 = i + 1;
      std::vector<ValueTypePair>::_Tidy(v69);
      std::wstring::_Tidy_deallocate_only((__int64)v77);
    }
    if ( ((Element + 0x80000000) & 0x80000000) != 0 || Element == -2147024270 )
    {
      if ( v63 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v65 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v71);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v65, 0xFFFu, v66);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x295,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v6);
  }
  return result;
}
