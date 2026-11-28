/*
 * XREFs of ?Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180196BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800A2AEC (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEBUWprDecodedT.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800EDB30 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010A098 (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::Parse(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v8; // r12d
  int v9; // r13d
  bool v10; // bl
  __int16 v11; // r8
  bool v12; // bl
  __int16 v13; // r8
  bool v14; // bl
  const char *v15; // r9
  __int64 result; // rax
  unsigned int Element; // eax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  int CurrentElementName; // eax
  unsigned int v22; // ebx
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int InnerText; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  const wchar_t *v30; // rdx
  const wchar_t *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  __int64 *v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  const wchar_t *v38; // rdx
  const wchar_t *v39; // rcx
  bool v40; // bl
  int v41; // eax
  unsigned int v42; // ebx
  __int64 *v43; // rcx
  int v44; // eax
  unsigned int v45; // ebx
  const wchar_t *v46; // rdx
  const wchar_t *v47; // rcx
  bool v48; // bl
  int v49; // eax
  unsigned int v50; // ebx
  const wchar_t *v51; // rdx
  const wchar_t *v52; // rcx
  bool v53; // bl
  int v54; // eax
  unsigned int v55; // ebx
  const wchar_t *v56; // rcx
  int v57; // eax
  unsigned int v58; // ebx
  const wchar_t *v59; // rdx
  const wchar_t *v60; // rcx
  bool v61; // bl
  int v62; // eax
  unsigned int v63; // ebx
  int v64; // eax
  unsigned int v65; // ebx
  const wchar_t *v66; // rdx
  const wchar_t *v67; // rcx
  bool v68; // bl
  int v69; // eax
  unsigned int v70; // ebx
  int v71; // eax
  unsigned int v72; // ebx
  __int64 *v73; // rax
  __int64 *CurrentFilePosition; // rax
  __int64 *v75; // rax
  __int64 *v76; // rax
  __int64 *v77; // rax
  __int64 *v78; // rax
  __int64 *v79; // rax
  int v80; // eax
  unsigned int v81; // ebx
  char v82; // [rsp+20h] [rbp-168h]
  unsigned int v83; // [rsp+40h] [rbp-148h] BYREF
  int v84; // [rsp+44h] [rbp-144h] BYREF
  int v85; // [rsp+4Ch] [rbp-13Ch]
  int v86; // [rsp+50h] [rbp-138h]
  __int64 v87; // [rsp+58h] [rbp-130h]
  wchar_t *String[2]; // [rsp+60h] [rbp-128h] BYREF
  __m128i v89; // [rsp+70h] [rbp-118h]
  __int64 v90[2]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v91; // [rsp+90h] [rbp-F8h]
  unsigned __int64 v92; // [rsp+98h] [rbp-F0h]
  char v93[16]; // [rsp+A0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v94; // [rsp+B0h] [rbp-D8h]
  unsigned __int64 v95; // [rsp+B8h] [rbp-D0h]
  __int64 v96[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __m128i v97; // [rsp+D0h] [rbp-B8h]
  __int64 v98[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __m128i v99; // [rsp+F0h] [rbp-98h]
  __int64 v100[2]; // [rsp+100h] [rbp-88h] BYREF
  __m128i si128; // [rsp+110h] [rbp-78h]
  __int64 v102[2]; // [rsp+120h] [rbp-68h] BYREF
  __m128i v103; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v87 = -2LL;
  try
  {
    v8 = 0;
    v9 = 0;
    v83 = 0;
    v85 = 0;
    v86 = 0;
    v84 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v100[0]) = 0;
    std::wstring::wstring((char *)v90, L"isautologger");
    std::wstring::wstring((char *)String, &word_1801BC754);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)String,
                          (__int64)v90,
                          v100) != 1;
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v90);
    v11 = 0;
    if ( v10 )
      *((_BYTE *)this + 92) = Microsoft::Diagnostics::Utils::String::ToBool(v100);
    v99 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v98[0]) = v11;
    std::wstring::wstring((char *)v90, L"requireexclusive");
    std::wstring::wstring((char *)String, &word_1801BC754);
    v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)String,
                          (__int64)v90,
                          v98) != 1;
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v90);
    v13 = 0;
    if ( v12 )
      *((_BYTE *)this + 93) = Microsoft::Diagnostics::Utils::String::ToBool(v98);
    v97 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v96[0]) = v13;
    std::wstring::wstring((char *)v90, L"isnetworkcapturetrace");
    std::wstring::wstring((char *)String, &word_1801BC754);
    v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)String,
                          (__int64)v90,
                          v96) != 1;
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v90);
    if ( v14 )
    {
      if ( *((_WORD *)a3 + 128) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x94,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51035LL);
        std::wstring::_Tidy_deallocate((__int64)v96);
        std::wstring::_Tidy_deallocate((__int64)v98);
        std::wstring::_Tidy_deallocate((__int64)v100);
        return 2277838901LL;
      }
      *((_BYTE *)this + 94) = Microsoft::Diagnostics::Utils::String::ToBool(v96);
    }
    v103 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v102[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v20 = Element;
      if ( Element )
        break;
      v94 = 0LL;
      v95 = 7LL;
      *(_WORD *)v93 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v93);
      v22 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x9D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v102);
        std::wstring::_Tidy_deallocate((__int64)v96);
        std::wstring::_Tidy_deallocate((__int64)v98);
        std::wstring::_Tidy_deallocate((__int64)v100);
        return v22;
      }
      std::wstring::wstring((char *)String, L"traceprofile");
      v23 = (const wchar_t *)v93;
      if ( v95 >= 8 )
        v23 = *(const wchar_t **)v93;
      v24 = (const wchar_t *)String;
      if ( v89.m128i_i64[1] >= 8uLL )
        v24 = String[0];
      v25 = _o__wcsicmp(v24, v23) == 0;
      std::wstring::_Tidy_deallocate((__int64)String);
      if ( v25 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v102);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v102);
          std::wstring::_Tidy_deallocate((__int64)v96);
          std::wstring::_Tidy_deallocate((__int64)v98);
          std::wstring::_Tidy_deallocate((__int64)v100);
          return v27;
        }
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v102);
          std::wstring::_Tidy_deallocate((__int64)v96);
          std::wstring::_Tidy_deallocate((__int64)v98);
          std::wstring::_Tidy_deallocate((__int64)v100);
          return v29;
        }
        ++v8;
      }
      else
      {
        std::wstring::wstring((char *)String, L"maxdurationsec");
        v30 = (const wchar_t *)v93;
        if ( v95 >= 8 )
          v30 = *(const wchar_t **)v93;
        v31 = (const wchar_t *)String;
        if ( v89.m128i_i64[1] >= 8uLL )
          v31 = String[0];
        v32 = _o__wcsicmp(v31, v30) == 0;
        std::wstring::_Tidy_deallocate((__int64)String);
        if ( v32 )
        {
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v33 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v90);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v102);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v100);
            return v34;
          }
          v35 = v90;
          if ( v92 >= 8 )
            v35 = (__int64 *)v90[0];
          *((_QWORD *)this + 10) = 10000000 * _o__wcstoui64(v35, 0LL, 0LL);
          v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xAD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v102);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v100);
            return v37;
          }
          ++v9;
LABEL_48:
          std::wstring::_Tidy_deallocate((__int64)v90);
          goto LABEL_94;
        }
        std::wstring::wstring((char *)String, L"tracepriority");
        v38 = (const wchar_t *)v93;
        if ( v95 >= 8 )
          v38 = *(const wchar_t **)v93;
        v39 = (const wchar_t *)String;
        if ( v89.m128i_i64[1] >= 8uLL )
          v39 = String[0];
        v40 = _o__wcsicmp(v39, v38) == 0;
        std::wstring::_Tidy_deallocate((__int64)String);
        if ( v40 )
        {
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v41 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v90);
          v42 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xB4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v41);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v102);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v100);
            return v42;
          }
          v43 = v90;
          if ( v92 >= 8 )
            v43 = (__int64 *)v90[0];
          *((_DWORD *)this + 22) = _o__wcstoui64(v43, 0LL, 0LL);
          v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v45 = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xB8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v44);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v102);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v100);
            return v45;
          }
          ++v83;
          goto LABEL_48;
        }
        std::wstring::wstring((char *)String, L"heapsnapshot");
        v46 = (const wchar_t *)v93;
        if ( v95 >= 8 )
          v46 = *(const wchar_t **)v93;
        v47 = (const wchar_t *)String;
        if ( v89.m128i_i64[1] >= 8uLL )
          v47 = String[0];
        v48 = _o__wcsicmp(v47, v46) == 0;
        std::wstring::_Tidy_deallocate((__int64)String);
        if ( !v48 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"starttraceaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v102);
          std::wstring::_Tidy_deallocate((__int64)v96);
          std::wstring::_Tidy_deallocate((__int64)v98);
          std::wstring::_Tidy_deallocate((__int64)v100);
          return 2147944010LL;
        }
        *((_BYTE *)this + 95) = 1;
        while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
        {
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v49 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v90);
          v50 = v49;
          if ( v49 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xC2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v49);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v102);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v100);
            return v50;
          }
          std::wstring::wstring((char *)String, L"type");
          v51 = (const wchar_t *)v90;
          if ( v92 >= 8 )
            v51 = (const wchar_t *)v90[0];
          v52 = (const wchar_t *)String;
          if ( v89.m128i_i64[1] >= 8uLL )
            v52 = String[0];
          v53 = _o__wcsicmp(v52, v51) == 0;
          std::wstring::_Tidy_deallocate((__int64)String);
          if ( v53 )
          {
            v89.m128i_i64[0] = 0LL;
            v89.m128i_i64[1] = 7LL;
            LOWORD(String[0]) = 0;
            v54 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)String);
            v55 = v54;
            if ( v54 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                (const char *)(unsigned int)v54);
              std::wstring::_Tidy_deallocate((__int64)String);
              std::wstring::_Tidy_deallocate((__int64)v90);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v102);
              std::wstring::_Tidy_deallocate((__int64)v96);
              std::wstring::_Tidy_deallocate((__int64)v98);
              std::wstring::_Tidy_deallocate((__int64)v100);
              return v55;
            }
            v56 = (const wchar_t *)String;
            if ( v89.m128i_i64[1] >= 8uLL )
              v56 = String[0];
            *((_WORD *)this + 48) = _wcstoi64(v56, 0LL, 0);
            v57 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v58 = v57;
            if ( v57 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xCB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                (const char *)(unsigned int)v57);
              std::wstring::_Tidy_deallocate((__int64)String);
              std::wstring::_Tidy_deallocate((__int64)v90);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v102);
              std::wstring::_Tidy_deallocate((__int64)v96);
              std::wstring::_Tidy_deallocate((__int64)v98);
              std::wstring::_Tidy_deallocate((__int64)v100);
              return v58;
            }
            ++v85;
            std::wstring::_Tidy_deallocate((__int64)String);
          }
          else
          {
            std::wstring::wstring((char *)String, L"processid");
            v59 = (const wchar_t *)v90;
            if ( v92 >= 8 )
              v59 = (const wchar_t *)v90[0];
            v60 = (const wchar_t *)String;
            if ( v89.m128i_i64[1] >= 8uLL )
              v60 = String[0];
            v61 = _o__wcsicmp(v60, v59) == 0;
            std::wstring::_Tidy_deallocate((__int64)String);
            if ( v61 )
            {
              v62 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
              v63 = v62;
              if ( v62 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xD0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                  (const char *)(unsigned int)v62);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)v102);
                std::wstring::_Tidy_deallocate((__int64)v96);
                std::wstring::_Tidy_deallocate((__int64)v98);
                std::wstring::_Tidy_deallocate((__int64)v100);
                return v63;
              }
              Microsoft::Diagnostics::Utils::String::Trim((char *)this + 104);
              v64 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v65 = v64;
              if ( v64 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xD3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                  (const char *)(unsigned int)v64);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)v102);
                std::wstring::_Tidy_deallocate((__int64)v96);
                std::wstring::_Tidy_deallocate((__int64)v98);
                std::wstring::_Tidy_deallocate((__int64)v100);
                return v65;
              }
              ++v86;
            }
            else
            {
              std::wstring::wstring((char *)String, L"processname");
              v66 = (const wchar_t *)v90;
              if ( v92 >= 8 )
                v66 = (const wchar_t *)v90[0];
              v67 = (const wchar_t *)String;
              if ( v89.m128i_i64[1] >= 8uLL )
                v67 = String[0];
              v68 = _o__wcsicmp(v67, v66) == 0;
              std::wstring::_Tidy_deallocate((__int64)String);
              if ( !v68 )
              {
                if ( a4 )
                {
                  v73 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                    (__int64 *)a4,
                    700,
                    *v73,
                    0xFA0u,
                    (char)L"starttraceaction");
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)v102);
                std::wstring::_Tidy_deallocate((__int64)v96);
                std::wstring::_Tidy_deallocate((__int64)v98);
                std::wstring::_Tidy_deallocate((__int64)v100);
                return 2147944010LL;
              }
              v69 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 17);
              v70 = v69;
              if ( v69 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                  (const char *)(unsigned int)v69);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)v102);
                std::wstring::_Tidy_deallocate((__int64)v96);
                std::wstring::_Tidy_deallocate((__int64)v98);
                std::wstring::_Tidy_deallocate((__int64)v100);
                return v70;
              }
              Microsoft::Diagnostics::Utils::String::Trim((char *)this + 136);
              v71 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v72 = v71;
              if ( v71 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xDB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                  (const char *)(unsigned int)v71);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)v102);
                std::wstring::_Tidy_deallocate((__int64)v96);
                std::wstring::_Tidy_deallocate((__int64)v98);
                std::wstring::_Tidy_deallocate((__int64)v100);
                return v72;
              }
              ++v84;
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v90);
        }
      }
LABEL_94:
      std::wstring::_Tidy_deallocate((__int64)v93);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v102);
      std::wstring::_Tidy_deallocate((__int64)v96);
      std::wstring::_Tidy_deallocate((__int64)v98);
      std::wstring::_Tidy_deallocate((__int64)v100);
      return v20;
    }
    if ( v8 != 1 )
    {
      if ( a4 )
      {
        v75 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v75, 0xFEFu, v82);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v102);
      std::wstring::_Tidy_deallocate((__int64)v96);
      std::wstring::_Tidy_deallocate((__int64)v98);
      std::wstring::_Tidy_deallocate((__int64)v100);
      return 2147944010LL;
    }
    if ( v9 != 1 )
    {
      if ( a4 )
      {
        v76 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v76, 0xFF0u, v82);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v102);
      std::wstring::_Tidy_deallocate((__int64)v96);
      std::wstring::_Tidy_deallocate((__int64)v98);
      std::wstring::_Tidy_deallocate((__int64)v100);
      return 2147944010LL;
    }
    if ( v83 > 1 )
    {
      if ( a4 )
      {
        v77 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v77, 0xFEFu, v82);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v102);
      std::wstring::_Tidy_deallocate((__int64)v96);
      std::wstring::_Tidy_deallocate((__int64)v98);
      std::wstring::_Tidy_deallocate((__int64)v100);
      return 2147944010LL;
    }
    if ( !*((_BYTE *)this + 95) )
    {
LABEL_123:
      v89 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(String[0]) = 0;
      v80 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v102, (__int64)String, v18, v19);
      v81 = v80;
      if ( v80 >= 0 )
      {
        Microsoft::Diagnostics::TraceProfileCache::Get(
          (__int64)*(&xmmword_18026EAD8 + 1) + 40,
          (__int64)v93,
          (__int64)String);
        *((_QWORD *)this + 9) = *(_QWORD *)v93;
        HIWORD(v83) = 0;
        LOBYTE(v83) = *((_BYTE *)this + 93);
        BYTE1(v83) = *((_BYTE *)this + 92);
        Microsoft::Diagnostics::TraceManager::AddTrace(
          (__int64)*(&xmmword_18026EAD8 + 1),
          0,
          (__int64)this + 16,
          (__int64)v93,
          *((_QWORD *)this + 10),
          *((_DWORD *)this + 22),
          (__int64)&v83);
        if ( v94 )
          std::_Ref_count_base::_Decref(v94);
        std::string::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v102);
        std::wstring::_Tidy_deallocate((__int64)v96);
        std::wstring::_Tidy_deallocate((__int64)v98);
        std::wstring::_Tidy_deallocate((__int64)v100);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x12F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v80);
        std::string::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v102);
        std::wstring::_Tidy_deallocate((__int64)v96);
        std::wstring::_Tidy_deallocate((__int64)v98);
        std::wstring::_Tidy_deallocate((__int64)v100);
        return v81;
      }
    }
    if ( v85 == 1 && *((_WORD *)this + 48) <= 1u )
    {
      if ( v84 + v86 != 1 )
      {
        if ( a4 )
        {
          v78 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v78, 0xFEFu, v82);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v102);
        std::wstring::_Tidy_deallocate((__int64)v96);
        std::wstring::_Tidy_deallocate((__int64)v98);
        std::wstring::_Tidy_deallocate((__int64)v100);
        return 2147944010LL;
      }
      goto LABEL_123;
    }
    if ( a4 )
    {
      v79 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v84);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v79, 0xFEFu, v82);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v102);
    std::wstring::_Tidy_deallocate((__int64)v96);
    std::wstring::_Tidy_deallocate((__int64)v98);
    std::wstring::_Tidy_deallocate((__int64)v100);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x143,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           v15);
  }
  return result;
}
