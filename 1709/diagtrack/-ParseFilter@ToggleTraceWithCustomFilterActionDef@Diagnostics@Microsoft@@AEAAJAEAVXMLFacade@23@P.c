/*
 * XREFs of ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D78C
 * Callers:
 *     ?ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D278 (-ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacad.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180104F14 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x18019A738 (--$emplace_back@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std.c)
 *     ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x18019A8E0 (--$emplace_back@UValueTypePair@@@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@st.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseFilter(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // r15d
  char *v19; // rbx
  char *j; // rdi
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  unsigned int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  char *v29; // rdi
  char *k; // rbx
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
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
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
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
  const wchar_t *v55; // rdx
  const wchar_t *v56; // rcx
  bool v57; // bl
  int v58; // eax
  unsigned int v59; // ebx
  __int64 *v60; // rcx
  int v61; // eax
  unsigned int v62; // ebx
  __int64 *v63; // rax
  int v64; // r15d
  __int64 *CurrentFilePosition; // rax
  __int64 *v66; // rax
  char v67; // [rsp+20h] [rbp-138h]
  int i; // [rsp+30h] [rbp-128h]
  int v69; // [rsp+38h] [rbp-120h] BYREF
  void *v70[2]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v71; // [rsp+50h] [rbp-108h]
  _QWORD v72[2]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v73[3]; // [rsp+68h] [rbp-F0h] BYREF
  unsigned __int64 v74; // [rsp+80h] [rbp-D8h]
  __int64 v75[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+A0h] [rbp-B8h]
  _QWORD v78[3]; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v79; // [rsp+C0h] [rbp-98h]
  _QWORD v80[3]; // [rsp+C8h] [rbp-90h] BYREF
  unsigned __int64 v81; // [rsp+E0h] [rbp-78h]
  __int64 v82[4]; // [rsp+E8h] [rbp-70h] BYREF
  int v83; // [rsp+108h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v72[1] = -2LL;
  v72[0] = this;
  try
  {
    v64 = 0;
    for ( i = 0; ; ++i )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v80[2] = 0LL;
      v81 = 7LL;
      LOWORD(v80[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v80);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x225,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v80);
        return v9;
      }
      std::wstring::wstring((char *)v73, L"filter");
      v11 = (const wchar_t *)v80;
      if ( v81 >= 8 )
        v11 = (const wchar_t *)v80[0];
      v12 = (const wchar_t *)v73;
      if ( v74 >= 8 )
        v12 = (const wchar_t *)v73[0];
      v13 = _o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v73);
      if ( !v13 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a3,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"filter");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x298,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v80);
        return 2147944010LL;
      }
      v69 = 0;
      *(_OWORD *)v70 = 0LL;
      v14 = 0LL;
      v71 = 0LL;
      while ( 1 )
      {
        v15 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v16 = v15;
        if ( v15 )
          break;
        v78[2] = 0LL;
        v79 = 7LL;
        LOWORD(v78[0]) = 0;
        v17 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v78);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x22F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v78);
          v19 = (char *)v70[0];
          if ( v70[0] )
          {
            for ( j = (char *)v70[0]; j != v70[1]; j += 40 )
              std::wstring::_Tidy_deallocate((__int64)j);
            std::_Deallocate(v19, (v14 - (__int64)v19) / 40, 0x28uLL);
          }
LABEL_53:
          std::wstring::_Tidy_deallocate((__int64)v80);
          return v18;
        }
        std::wstring::wstring((char *)v73, L"dataitem");
        v21 = (const wchar_t *)v78;
        if ( v79 >= 8 )
          v21 = (const wchar_t *)v78[0];
        v22 = (const wchar_t *)v73;
        if ( v74 >= 8 )
          v22 = (const wchar_t *)v73[0];
        v23 = _o__wcsicmp(v22, v21) == 0;
        std::wstring::_Tidy_deallocate((__int64)v73);
        if ( v23 )
        {
          v24 = 0;
          v25 = 0;
          v82[2] = 0LL;
          v82[3] = 7LL;
          LOWORD(v82[0]) = 0;
          v83 = 0;
          while ( 1 )
          {
            v26 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
            v27 = v26;
            if ( v26 )
              break;
            v76 = 0LL;
            v77 = 7LL;
            LOWORD(v75[0]) = 0;
            v28 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v75);
            v18 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x23A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v75);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v78);
              v29 = (char *)v70[0];
              if ( v70[0] )
              {
                for ( k = (char *)v70[0]; k != v70[1]; k += 40 )
                  std::wstring::_Tidy_deallocate((__int64)k);
                std::_Deallocate(v29, (v14 - (__int64)v29) / 40, 0x28uLL);
              }
              goto LABEL_53;
            }
            std::wstring::wstring((char *)v73, L"type");
            v31 = (const wchar_t *)v75;
            if ( v77 >= 8 )
              v31 = (const wchar_t *)v75[0];
            v32 = (const wchar_t *)v73;
            if ( v74 >= 8 )
              v32 = (const wchar_t *)v73[0];
            v33 = _o__wcsicmp(v32, v31) == 0;
            std::wstring::_Tidy_deallocate((__int64)v73);
            if ( v33 )
            {
              v73[2] = 0LL;
              v74 = 7LL;
              LOWORD(v73[0]) = 0;
              InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v73);
              v18 = InnerText;
              if ( InnerText < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x23F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)InnerText);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                v35 = (char *)v70[0];
                if ( v70[0] )
                {
                  for ( m = (char *)v70[0]; m != v70[1]; m += 40 )
                    std::wstring::_Tidy_deallocate((__int64)m);
                  std::_Deallocate(v35, (v14 - (__int64)v35) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v37 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType((const wchar_t *)v73, &v83);
              v18 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x241,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v37);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                v38 = (char *)v70[0];
                if ( v70[0] )
                {
                  for ( n = (char *)v70[0]; n != v70[1]; n += 40 )
                    std::wstring::_Tidy_deallocate((__int64)n);
                  std::_Deallocate(v38, (v14 - (__int64)v38) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v18 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x243,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                v41 = (char *)v70[0];
                if ( v70[0] )
                {
                  for ( ii = (char *)v70[0]; ii != v70[1]; ii += 40 )
                    std::wstring::_Tidy_deallocate((__int64)ii);
                  std::_Deallocate(v41, (v14 - (__int64)v41) / 40, 0x28uLL);
                }
                goto LABEL_53;
              }
              ++v24;
              std::wstring::_Tidy_deallocate((__int64)v73);
            }
            else
            {
              std::wstring::wstring((char *)v73, L"value");
              v43 = (const wchar_t *)v75;
              if ( v77 >= 8 )
                v43 = (const wchar_t *)v75[0];
              v44 = (const wchar_t *)v73;
              if ( v74 >= 8 )
                v44 = (const wchar_t *)v73[0];
              v45 = _o__wcsicmp(v44, v43) == 0;
              std::wstring::_Tidy_deallocate((__int64)v73);
              if ( !v45 )
              {
                if ( a3 )
                {
                  v50 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                    (__int64 *)a3,
                    700,
                    *v50,
                    0xFA0u,
                    (char)L"dataitem");
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x257,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::vector<ValueTypePair>::_Tidy(v70);
                std::wstring::_Tidy_deallocate((__int64)v80);
                return 2147944010LL;
              }
              v46 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v82);
              v47 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x249,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v46);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::vector<ValueTypePair>::_Tidy(v70);
                std::wstring::_Tidy_deallocate((__int64)v80);
                return v47;
              }
              v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v49 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x24B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v48);
                std::wstring::_Tidy_deallocate((__int64)v75);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::vector<ValueTypePair>::_Tidy(v70);
                std::wstring::_Tidy_deallocate((__int64)v80);
                return v49;
              }
              ++v25;
            }
            std::wstring::_Tidy_deallocate((__int64)v75);
          }
          if ( (int)(v26 + 0x80000000) >= 0 && v26 != -2147024270 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x25B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)v26);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::vector<ValueTypePair>::_Tidy(v70);
            std::wstring::_Tidy_deallocate((__int64)v80);
            return v27;
          }
          v51 = v24 <= 1;
          if ( v24 == 1 )
          {
            v52 = v25 <= 1;
            if ( v25 == 1 )
            {
              std::vector<ValueTypePair>::emplace_back<ValueTypePair>((__int64 *)v70, (__int64)v82);
              v14 = v71;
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
                v53 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v53, 0xFFBu, v67);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x269,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::vector<ValueTypePair>::_Tidy(v70);
              std::wstring::_Tidy_deallocate((__int64)v80);
              return 2147944010LL;
            }
            v52 = v25 <= 1;
          }
          if ( v52 )
          {
            std::wstring::_Tidy_deallocate((__int64)v82);
            goto LABEL_97;
          }
          if ( a3 )
          {
            v54 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v54, 0xFFBu, v67);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x273,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::vector<ValueTypePair>::_Tidy(v70);
          std::wstring::_Tidy_deallocate((__int64)v80);
          return 2147944010LL;
        }
        std::wstring::wstring((char *)v73, L"type");
        v55 = (const wchar_t *)v78;
        if ( v79 >= 8 )
          v55 = (const wchar_t *)v78[0];
        v56 = (const wchar_t *)v73;
        if ( v74 >= 8 )
          v56 = (const wchar_t *)v73[0];
        v57 = _o__wcsicmp(v56, v55) == 0;
        std::wstring::_Tidy_deallocate((__int64)v73);
        if ( !v57 )
        {
          if ( a3 )
          {
            v63 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v63, 0xFA0u, (char)L"dataitem");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x287,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::vector<ValueTypePair>::_Tidy(v70);
          std::wstring::_Tidy_deallocate((__int64)v80);
          return 2147944010LL;
        }
        v76 = 0LL;
        v77 = 7LL;
        LOWORD(v75[0]) = 0;
        v58 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v75);
        v59 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x279,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v58);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::vector<ValueTypePair>::_Tidy(v70);
          std::wstring::_Tidy_deallocate((__int64)v80);
          return v59;
        }
        v60 = v75;
        if ( v77 >= 8 )
          v60 = (__int64 *)v75[0];
        v69 = _o__wcstoui64(v60, 0LL, 0LL);
        v61 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v62 = v61;
        if ( v61 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x27D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v61);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::vector<ValueTypePair>::_Tidy(v70);
          std::wstring::_Tidy_deallocate((__int64)v80);
          return v62;
        }
        std::wstring::_Tidy_deallocate((__int64)v75);
LABEL_97:
        std::wstring::_Tidy_deallocate((__int64)v78);
      }
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)v15);
        std::vector<ValueTypePair>::_Tidy(v70);
        std::wstring::_Tidy_deallocate((__int64)v80);
        return v16;
      }
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::emplace_back<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        v72[0] + 184LL,
        (__int64)&v69);
      v64 = i + 1;
      std::vector<ValueTypePair>::_Tidy(v70);
      std::wstring::_Tidy_deallocate((__int64)v80);
    }
    if ( ((Element + 0x80000000) & 0x80000000) != 0 || Element == -2147024270 )
    {
      if ( v64 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v66 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v72);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v66, 0xFFFu, v67);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v6);
  }
  return result;
}
