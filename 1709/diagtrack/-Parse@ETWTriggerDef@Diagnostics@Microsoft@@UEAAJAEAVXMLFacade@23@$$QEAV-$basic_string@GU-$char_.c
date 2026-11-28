/*
 * XREFs of ?Parse@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801328E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?GetScenarioTriggerThrottledKeywords@ScenarioManager@Diagnostics@Microsoft@@QEAA_KAEBU_GUID@@@Z @ 0x1800C55F0 (-GetScenarioTriggerThrottledKeywords@ScenarioManager@Diagnostics@Microsoft@@QEAA_KAEBU_GUID@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  const OLECHAR *v17; // rcx
  HRESULT v18; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r13d
  LPCOLESTR *v23; // rcx
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // r15d
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  _QWORD *v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // r12d
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  bool v44; // bl
  int v45; // eax
  unsigned int v46; // ebx
  _QWORD *v47; // rcx
  int v48; // eax
  unsigned int v49; // ebx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // bl
  int v53; // eax
  unsigned int v54; // ebx
  _QWORD *v55; // rcx
  int v56; // eax
  unsigned int v57; // ebx
  const wchar_t *v58; // rdx
  const wchar_t *v59; // rcx
  bool v60; // bl
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  int v65; // eax
  unsigned int v66; // ebx
  int v67; // eax
  unsigned int v68; // ebx
  int v69; // eax
  unsigned int v70; // ebx
  _DWORD *v71; // rax
  __int64 ScenarioTriggerThrottledKeywords; // rax
  __int64 v73; // rcx
  const char *v74; // rdx
  unsigned __int64 v75; // r11
  unsigned __int64 v76; // r10
  char *v77; // r8
  __int64 v78; // rcx
  const WCHAR *v79; // rax
  unsigned __int64 v80; // r8
  _DWORD *v81; // rax
  _DWORD *v82; // rax
  _QWORD *v83; // rax
  __int64 v84; // rcx
  int v85; // eax
  _DWORD *v86; // rax
  __int64 v87; // [rsp+40h] [rbp-4D8h] BYREF
  __int64 v88; // [rsp+48h] [rbp-4D0h]
  _QWORD v89[2]; // [rsp+50h] [rbp-4C8h] BYREF
  _QWORD v90[2]; // [rsp+60h] [rbp-4B8h] BYREF
  _QWORD v91[2]; // [rsp+70h] [rbp-4A8h] BYREF
  _QWORD v92[2]; // [rsp+80h] [rbp-498h] BYREF
  int v93[2]; // [rsp+90h] [rbp-488h] BYREF
  __int64 v94; // [rsp+98h] [rbp-480h]
  __int64 v95; // [rsp+A0h] [rbp-478h]
  int v96; // [rsp+A8h] [rbp-470h] BYREF
  int v97; // [rsp+B0h] [rbp-468h] BYREF
  int v98; // [rsp+B8h] [rbp-460h] BYREF
  int v99; // [rsp+C0h] [rbp-458h] BYREF
  int v100; // [rsp+C8h] [rbp-450h] BYREF
  char v101; // [rsp+D0h] [rbp-448h] BYREF
  char v102; // [rsp+E0h] [rbp-438h] BYREF
  char v103; // [rsp+F0h] [rbp-428h] BYREF
  char v104; // [rsp+100h] [rbp-418h] BYREF
  char v105; // [rsp+110h] [rbp-408h] BYREF
  _QWORD v106[3]; // [rsp+120h] [rbp-3F8h] BYREF
  unsigned __int64 v107; // [rsp+138h] [rbp-3E0h]
  LPCOLESTR lpsz[3]; // [rsp+140h] [rbp-3D8h] BYREF
  unsigned __int64 v109; // [rsp+158h] [rbp-3C0h]
  _QWORD v110[3]; // [rsp+160h] [rbp-3B8h] BYREF
  unsigned __int64 v111; // [rsp+178h] [rbp-3A0h]
  _QWORD v112[3]; // [rsp+180h] [rbp-398h] BYREF
  unsigned __int64 v113; // [rsp+198h] [rbp-380h]
  _QWORD v114[3]; // [rsp+1A0h] [rbp-378h] BYREF
  unsigned __int64 v115; // [rsp+1B8h] [rbp-360h]
  _QWORD v116[3]; // [rsp+1C0h] [rbp-358h] BYREF
  unsigned __int64 v117; // [rsp+1D8h] [rbp-340h]
  _QWORD v118[4]; // [rsp+1E0h] [rbp-338h] BYREF
  _QWORD v119[4]; // [rsp+200h] [rbp-318h] BYREF
  _QWORD v120[4]; // [rsp+220h] [rbp-2F8h] BYREF
  _QWORD v121[4]; // [rsp+240h] [rbp-2D8h] BYREF
  _QWORD v122[4]; // [rsp+260h] [rbp-2B8h] BYREF
  _QWORD v123[4]; // [rsp+280h] [rbp-298h] BYREF
  char v124[16]; // [rsp+2A0h] [rbp-278h] BYREF
  __m128i si128; // [rsp+2B0h] [rbp-268h]
  _BYTE v126[8]; // [rsp+2C0h] [rbp-258h] BYREF
  _BYTE v127[504]; // [rsp+2C8h] [rbp-250h] BYREF
  _BYTE v128[16]; // [rsp+4C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v95 = -2LL;
  v88 = a4;
  try
  {
    std::wstring::operator=((_OWORD *)(a1 + 8), a3);
    v22 = 0;
    v32 = 0;
    v41 = 0;
    LODWORD(v87) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v106[2] = 0LL;
      v107 = 7LL;
      LOWORD(v106[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v106);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x87,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v10;
      }
      std::wstring::wstring((char *)v118, L"provider");
      v12 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v12 = (const wchar_t *)v106[0];
      v13 = (const wchar_t *)v118;
      if ( v118[3] >= 8uLL )
        v13 = (const wchar_t *)v118[0];
      v14 = _o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate((__int64)v118);
      if ( v14 )
      {
        lpsz[2] = 0LL;
        v109 = 7LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, lpsz);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x8C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v16;
        }
        v17 = (const OLECHAR *)lpsz;
        if ( v109 >= 8 )
          v17 = lpsz[0];
        v18 = CLSIDFromString(v17, (LPCLSID)(a1 + 40));
        if ( v18 < 0 )
        {
          if ( a5 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v96);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)CurrentFilePosition, 4009LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x96,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return (unsigned int)v18;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x99,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v21;
        }
        ++v22;
        v23 = lpsz;
        goto LABEL_84;
      }
      std::wstring::wstring((char *)v119, L"id");
      v24 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v24 = (const wchar_t *)v106[0];
      v25 = (const wchar_t *)v119;
      if ( v119[3] >= 8uLL )
        v25 = (const wchar_t *)v119[0];
      v26 = _o__wcsicmp(v25, v24) == 0;
      std::wstring::_Tidy_deallocate((__int64)v119);
      if ( v26 )
      {
        v110[2] = 0LL;
        v111 = 7LL;
        LOWORD(v110[0]) = 0;
        v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v110);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v110);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v28;
        }
        v29 = v110;
        if ( v111 >= 8 )
          v29 = (_QWORD *)v110[0];
        *(_DWORD *)(a1 + 56) = _o__wcstoui64(v29, 0LL, 0LL);
        v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v110);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v31;
        }
        ++v32;
        v23 = (LPCOLESTR *)v110;
LABEL_84:
        std::wstring::_Tidy_deallocate((__int64)v23);
        goto LABEL_85;
      }
      std::wstring::wstring((char *)v120, L"version");
      v33 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v33 = (const wchar_t *)v106[0];
      v34 = (const wchar_t *)v120;
      if ( v120[3] >= 8uLL )
        v34 = (const wchar_t *)v120[0];
      v35 = _o__wcsicmp(v34, v33) == 0;
      std::wstring::_Tidy_deallocate((__int64)v120);
      if ( v35 )
      {
        v112[2] = 0LL;
        v113 = 7LL;
        LOWORD(v112[0]) = 0;
        v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v112);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xAB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v112);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v37;
        }
        v38 = v112;
        if ( v113 >= 8 )
          v38 = (_QWORD *)v112[0];
        *(_DWORD *)(a1 + 60) = _o__wcstoui64(v38, 0LL, 0LL);
        v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xAF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy_deallocate((__int64)v112);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v40;
        }
        ++v41;
        v23 = (LPCOLESTR *)v112;
        goto LABEL_84;
      }
      std::wstring::wstring((char *)v121, L"keywords");
      v42 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v42 = (const wchar_t *)v106[0];
      v43 = (const wchar_t *)v121;
      if ( v121[3] >= 8uLL )
        v43 = (const wchar_t *)v121[0];
      v44 = _o__wcsicmp(v43, v42) == 0;
      std::wstring::_Tidy_deallocate((__int64)v121);
      if ( v44 )
      {
        v114[2] = 0LL;
        v115 = 7LL;
        LOWORD(v114[0]) = 0;
        v45 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v114);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xB6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v45);
          std::wstring::_Tidy_deallocate((__int64)v114);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v46;
        }
        v47 = v114;
        if ( v115 >= 8 )
          v47 = (_QWORD *)v114[0];
        *(_QWORD *)(a1 + 64) = _o__wcstoui64(v47, 0LL, 0LL);
        v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v49 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v48);
          std::wstring::_Tidy_deallocate((__int64)v114);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v49;
        }
        LODWORD(v87) = v87 + 1;
        v23 = (LPCOLESTR *)v114;
        goto LABEL_84;
      }
      std::wstring::wstring((char *)v122, L"level");
      v50 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v50 = (const wchar_t *)v106[0];
      v51 = (const wchar_t *)v122;
      if ( v122[3] >= 8uLL )
        v51 = (const wchar_t *)v122[0];
      v52 = _o__wcsicmp(v51, v50) == 0;
      std::wstring::_Tidy_deallocate((__int64)v122);
      if ( v52 )
      {
        v116[2] = 0LL;
        v117 = 7LL;
        LOWORD(v116[0]) = 0;
        v53 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v116);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v53);
          std::wstring::_Tidy_deallocate((__int64)v116);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v54;
        }
        v55 = v116;
        if ( v117 >= 8 )
          v55 = (_QWORD *)v116[0];
        *(_BYTE *)(a1 + 72) = _o__wcstoui64(v55, 0LL, 0LL);
        v56 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v56);
          std::wstring::_Tidy_deallocate((__int64)v116);
          std::wstring::_Tidy_deallocate((__int64)v106);
          return v57;
        }
        v23 = (LPCOLESTR *)v116;
        goto LABEL_84;
      }
      std::wstring::wstring((char *)v123, L"data");
      v58 = (const wchar_t *)v106;
      if ( v107 >= 8 )
        v58 = (const wchar_t *)v106[0];
      v59 = (const wchar_t *)v123;
      if ( v123[3] >= 8uLL )
        v59 = (const wchar_t *)v123[0];
      v60 = _o__wcsicmp(v59, v58) == 0;
      std::wstring::_Tidy_deallocate((__int64)v123);
      if ( !v60 )
      {
        if ( a5 )
        {
          v71 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v97);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)v71, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return 2147944010LL;
      }
      v61 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xCF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v62;
      }
      v63 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v63);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v64;
      }
      v65 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v65);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v66;
      }
      v67 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v68 = v67;
      if ( v67 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v67);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v68;
      }
      v69 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v70 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v69);
        std::wstring::_Tidy_deallocate((__int64)v106);
        return v70;
      }
LABEL_85:
      std::wstring::_Tidy_deallocate((__int64)v106);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v22 == 1 && (_DWORD)v87 == 1 )
    {
      v87 = 0LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
      {
        ScenarioTriggerThrottledKeywords = Microsoft::Diagnostics::ScenarioManager::GetScenarioTriggerThrottledKeywords(
                                             xmmword_18026EA98,
                                             (const struct _GUID *)(a1 + 40));
        v87 = ScenarioTriggerThrottledKeywords;
      }
      else
      {
        ScenarioTriggerThrottledKeywords = v87;
      }
      v73 = *(_QWORD *)(a1 + 64);
      if ( (ScenarioTriggerThrottledKeywords & v73) != 0 || !v73 && ScenarioTriggerThrottledKeywords )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v126,
          (__int64)L"ScenarioThrottled_0",
          0x400000000000LL,
          0,
          0,
          0);
        v89[0] = L"ScenarioId";
        v89[1] = 10LL;
        JsonBuilder::AddValue(
          (unsigned int)v127,
          (unsigned int)&v101,
          0,
          (unsigned int)v128,
          (__int64)v89,
          251,
          16,
          v88);
        v83 = (_QWORD *)(v88 + 16);
        if ( *(_QWORD *)(v88 + 40) >= 8uLL )
          v83 = (_QWORD *)*v83;
        v90[0] = L"ScenarioName";
        v90[1] = 12LL;
        v84 = -1LL;
        do
          ++v84;
        while ( *((_WORD *)v83 + v84) );
        JsonBuilder::AddValue(
          (unsigned int)v127,
          (unsigned int)&v102,
          0,
          (unsigned int)v128,
          (__int64)v90,
          245,
          2 * v84,
          (__int64)v83);
        v91[0] = L"TriggerGuid";
        v91[1] = 11LL;
        JsonBuilder::AddValue(
          (unsigned int)v127,
          (unsigned int)&v103,
          0,
          (unsigned int)v128,
          (__int64)v91,
          251,
          16,
          a1 + 40);
        v92[0] = L"TriggerKeyword";
        v92[1] = 14LL;
        JsonBuilder::AddValue(
          (unsigned int)v127,
          (unsigned int)&v104,
          0,
          (unsigned int)v128,
          (__int64)v92,
          246,
          8,
          a1 + 64);
        *(_QWORD *)v93 = L"ThrottledKeyword";
        v94 = 16LL;
        JsonBuilder::AddValue(
          (unsigned int)v127,
          (unsigned int)&v105,
          0,
          (unsigned int)v128,
          (__int64)v93,
          246,
          8,
          (__int64)&v87);
        v85 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v126,
                1);
        if ( v85 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            259LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v85);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x87C5103BLL);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v126);
        result = 2277838907LL;
      }
      else
      {
        if ( !v32 )
        {
          *(_BYTE *)(a1 + 73) = 1;
          v74 = (const char *)(a1 + 8);
          v8 = (const char *)(a1 + 8);
          v75 = *(_QWORD *)(a1 + 32);
          if ( v75 >= 8 )
            v8 = *(const char **)v74;
          v76 = *(_QWORD *)(a1 + 24);
          if ( v76 )
          {
            v77 = (char *)&v8[2 * v76 - 2];
LABEL_105:
            v78 = 1LL;
            v79 = L".";
            while ( *v79 != *(_WORD *)v77 )
            {
              ++v79;
              if ( !--v78 )
              {
                if ( v77 == v8 )
                  goto LABEL_116;
                v77 -= 2;
                goto LABEL_105;
              }
            }
            v80 = (v77 - v8) >> 1;
            if ( v80 != -1LL )
            {
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              *(_WORD *)v124 = 0;
              if ( v76 < v80 )
                v80 = v76;
              if ( v75 >= 8 )
                v74 = *(const char **)v74;
              std::wstring::assign(v124, v74, v80);
              std::wstring::operator=((_OWORD *)(a1 + 80), (__int64)v124);
              std::wstring::_Tidy_deallocate((__int64)v124);
            }
          }
LABEL_116:
          if ( v41 )
          {
            if ( a5 )
            {
              v81 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v98);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)v81, 4010LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)0x8007064ALL);
            return 2147944010LL;
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 73) = 0;
        if ( v32 == 1 && v41 == 1 )
          return 0LL;
        if ( a5 )
        {
          v82 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v99);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)v82, 4010LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( a5 )
      {
        v86 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v100);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)v86, 4010LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v8);
  }
  return result;
}
