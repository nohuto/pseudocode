/*
 * XREFs of ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180199120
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

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Parse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r15d
  int v8; // r12d
  unsigned int v9; // r13d
  bool v10; // bl
  __int16 v11; // r8
  bool v12; // bl
  __int16 v13; // r8
  bool v14; // bl
  __int64 *v15; // rcx
  bool v16; // bl
  __int16 v17; // r8
  unsigned int Element; // eax
  __int64 v19; // r8
  const char *v20; // r9
  unsigned int v21; // ebx
  int CurrentElementName; // eax
  unsigned int v23; // ebx
  const char *v24; // r9
  __int64 result; // rax
  const wchar_t *v26; // rdx
  LPCOLESTR *v27; // rcx
  bool v28; // bl
  int InnerText; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  const wchar_t *v33; // rdx
  LPCOLESTR *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  const OLECHAR *v38; // rcx
  HRESULT v39; // r15d
  LPCOLESTR *v40; // rbx
  __int64 *CurrentFilePosition; // rax
  int v42; // eax
  unsigned int v43; // ebx
  const wchar_t *v44; // rdx
  LPCOLESTR *v45; // rcx
  bool v46; // bl
  int v47; // eax
  unsigned int v48; // ebx
  LPCOLESTR *v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  const wchar_t *v52; // rdx
  LPCOLESTR *v53; // rcx
  bool v54; // bl
  int v55; // eax
  unsigned int v56; // ebx
  LPCOLESTR *v57; // rcx
  int v58; // eax
  unsigned int v59; // ebx
  __int64 *v60; // rax
  __int64 *v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // rax
  __int64 *v64; // rax
  int v65; // eax
  unsigned int v66; // ebx
  char v67; // [rsp+20h] [rbp-158h]
  int v68; // [rsp+40h] [rbp-138h] BYREF
  _DWORD v69[3]; // [rsp+44h] [rbp-134h] BYREF
  __int64 v70; // [rsp+50h] [rbp-128h]
  LPCOLESTR lpsz[2]; // [rsp+58h] [rbp-120h] BYREF
  __m128i v72; // [rsp+68h] [rbp-110h]
  char v73[16]; // [rsp+78h] [rbp-100h] BYREF
  std::_Ref_count_base *v74; // [rsp+88h] [rbp-F0h]
  unsigned __int64 v75; // [rsp+90h] [rbp-E8h]
  __int64 v76[2]; // [rsp+98h] [rbp-E0h] BYREF
  __m128i v77; // [rsp+A8h] [rbp-D0h]
  __int64 v78[2]; // [rsp+B8h] [rbp-C0h] BYREF
  __m128i v79; // [rsp+C8h] [rbp-B0h]
  __int64 v80[2]; // [rsp+D8h] [rbp-A0h] BYREF
  __m128i v81; // [rsp+E8h] [rbp-90h]
  __int64 v82[2]; // [rsp+F8h] [rbp-80h] BYREF
  __m128i v83; // [rsp+108h] [rbp-70h]
  __int64 v84[2]; // [rsp+118h] [rbp-60h] BYREF
  __m128i si128; // [rsp+128h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v70 = -2LL;
  try
  {
    v7 = 0;
    v69[0] = 0;
    v8 = 0;
    v68 = 0;
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v84[0]) = 0;
    std::wstring::wstring(v73, L"isautologger");
    std::wstring::wstring((char *)lpsz, &word_1801BC754);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v73,
                          v84) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)v73);
    v11 = 0;
    if ( v10 )
      *((_BYTE *)this + 108) = Microsoft::Diagnostics::Utils::String::ToBool(v84);
    v83 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v82[0]) = v11;
    std::wstring::wstring(v73, L"requireexclusive");
    std::wstring::wstring((char *)lpsz, &word_1801BC754);
    v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v73,
                          v82) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)v73);
    v13 = 0;
    if ( v12 )
      *((_BYTE *)this + 109) = Microsoft::Diagnostics::Utils::String::ToBool(v82);
    v77 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v76[0]) = v13;
    std::wstring::wstring(v73, L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)lpsz, &word_1801BC754);
    v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v73,
                          v76) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)v73);
    if ( v14 )
    {
      v15 = v76;
      if ( v77.m128i_i64[1] >= 8uLL )
        v15 = (__int64 *)v76[0];
      *((_QWORD *)this + 14) = _o__wcstoui64(v15, 0LL, 0LL);
    }
    v81 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v80[0]) = 0;
    std::wstring::wstring(v73, L"requirengenpdbs");
    std::wstring::wstring((char *)lpsz, &word_1801BC754);
    v16 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v73,
                          v80) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)v73);
    v17 = 0;
    if ( v16 )
      *((_BYTE *)this + 110) = Microsoft::Diagnostics::Utils::String::ToBool(v80);
    v79 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v78[0]) = v17;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v21 = Element;
      if ( Element )
        break;
      v74 = 0LL;
      v75 = 7LL;
      *(_WORD *)v73 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v73);
      v23 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v78);
        std::wstring::_Tidy_deallocate((__int64)v80);
        std::wstring::_Tidy_deallocate((__int64)v76);
        std::wstring::_Tidy_deallocate((__int64)v82);
        std::wstring::_Tidy_deallocate((__int64)v84);
        return v23;
      }
      std::wstring::wstring((char *)lpsz, L"traceprofile");
      v26 = (const wchar_t *)v73;
      if ( v75 >= 8 )
        v26 = *(const wchar_t **)v73;
      v27 = lpsz;
      if ( v72.m128i_i64[1] >= 8uLL )
        v27 = (LPCOLESTR *)lpsz[0];
      v28 = _o__wcsicmp((const wchar_t *)v27, v26) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v28 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v78);
        v30 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v84);
          return v30;
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v84);
          return v32;
        }
        ++v8;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, L"traceprofilescenarioid");
        v33 = (const wchar_t *)v73;
        if ( v75 >= 8 )
          v33 = *(const wchar_t **)v73;
        v34 = lpsz;
        if ( v72.m128i_i64[1] >= 8uLL )
          v34 = (LPCOLESTR *)lpsz[0];
        v35 = _o__wcsicmp((const wchar_t *)v34, v33) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( v35 )
        {
          v72.m128i_i64[0] = 0LL;
          v72.m128i_i64[1] = 7LL;
          LOWORD(lpsz[0]) = 0;
          v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xCF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v73);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v76);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v84);
            return v37;
          }
          v38 = (const OLECHAR *)lpsz;
          if ( v72.m128i_i64[1] >= 8uLL )
            v38 = lpsz[0];
          v39 = CLSIDFromString(v38, (LPCLSID)this + 5);
          if ( v39 < 0 )
          {
            if ( a4 )
            {
              v40 = lpsz;
              if ( v72.m128i_i64[1] >= 8uLL )
                LOBYTE(v40) = lpsz[0];
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFF1u,
                (char)v40);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v73);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v76);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v84);
            return (unsigned int)v39;
          }
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xDB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)v73);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v76);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v84);
            return v43;
          }
          v7 = ++v69[0];
        }
        else
        {
          std::wstring::wstring((char *)lpsz, L"maxdurationsec");
          v44 = (const wchar_t *)v73;
          if ( v75 >= 8 )
            v44 = *(const wchar_t **)v73;
          v45 = lpsz;
          if ( v72.m128i_i64[1] >= 8uLL )
            v45 = (LPCOLESTR *)lpsz[0];
          v46 = _o__wcsicmp((const wchar_t *)v45, v44) == 0;
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          if ( v46 )
          {
            v72.m128i_i64[0] = 0LL;
            v72.m128i_i64[1] = 7LL;
            LOWORD(lpsz[0]) = 0;
            v47 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v48 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xE2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v47);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              return v48;
            }
            v49 = lpsz;
            if ( v72.m128i_i64[1] >= 8uLL )
              v49 = (LPCOLESTR *)lpsz[0];
            *((_QWORD *)this + 12) = 10000000 * _o__wcstoui64(v49, 0LL, 0LL);
            v50 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v51 = v50;
            if ( v50 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xE6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v50);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              return v51;
            }
            ++v68;
          }
          else
          {
            std::wstring::wstring((char *)lpsz, L"tracepriority");
            v52 = (const wchar_t *)v73;
            if ( v75 >= 8 )
              v52 = *(const wchar_t **)v73;
            v53 = lpsz;
            if ( v72.m128i_i64[1] >= 8uLL )
              v53 = (LPCOLESTR *)lpsz[0];
            v54 = _o__wcsicmp((const wchar_t *)v53, v52) == 0;
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            if ( !v54 )
            {
              if ( a4 )
              {
                v60 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *v60,
                  0xFA0u,
                  (char)L"toggletraceaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              return 2147944010LL;
            }
            v72.m128i_i64[0] = 0LL;
            v72.m128i_i64[1] = 7LL;
            LOWORD(lpsz[0]) = 0;
            v55 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v56 = v55;
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xED,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v55);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              return v56;
            }
            v57 = lpsz;
            if ( v72.m128i_i64[1] >= 8uLL )
              v57 = (LPCOLESTR *)lpsz[0];
            *((_DWORD *)this + 26) = _o__wcstoui64(v57, 0LL, 0LL);
            v58 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v59 = v58;
            if ( v58 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xF1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v58);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              return v59;
            }
            ++v9;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)lpsz);
      }
      std::wstring::_Tidy_deallocate((__int64)v73);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v8 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v68 == 1 )
          {
            if ( v9 <= 1 )
            {
              v72 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(lpsz[0]) = 0;
              v65 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v78, (__int64)lpsz, v19, v20);
              v66 = v65;
              if ( v65 >= 0 )
              {
                Microsoft::Diagnostics::TraceProfileCache::Get(
                  (__int64)*(&xmmword_18026EAD8 + 1) + 40,
                  (__int64)v73,
                  (__int64)lpsz);
                *((_QWORD *)this + 9) = *(_QWORD *)v73;
                HIWORD(v68) = 0;
                LOBYTE(v68) = *((_BYTE *)this + 109);
                BYTE1(v68) = *((_BYTE *)this + 108);
                Microsoft::Diagnostics::TraceManager::AddTrace(
                  (__int64)*(&xmmword_18026EAD8 + 1),
                  0,
                  (__int64)this + 16,
                  (__int64)v73,
                  *((_QWORD *)this + 12),
                  *((_DWORD *)this + 26),
                  (__int64)&v68);
                if ( v74 )
                  std::_Ref_count_base::_Decref(v74);
                std::string::_Tidy_deallocate((__int64)lpsz);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v80);
                std::wstring::_Tidy_deallocate((__int64)v76);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v84);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x129,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v65);
                std::string::_Tidy_deallocate((__int64)lpsz);
                std::wstring::_Tidy_deallocate((__int64)v78);
                std::wstring::_Tidy_deallocate((__int64)v80);
                std::wstring::_Tidy_deallocate((__int64)v76);
                std::wstring::_Tidy_deallocate((__int64)v82);
                std::wstring::_Tidy_deallocate((__int64)v84);
                result = v66;
              }
            }
            else
            {
              if ( a4 )
              {
                v64 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v64, 0xFF8u, v67);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x125,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v78);
              std::wstring::_Tidy_deallocate((__int64)v80);
              std::wstring::_Tidy_deallocate((__int64)v76);
              std::wstring::_Tidy_deallocate((__int64)v82);
              std::wstring::_Tidy_deallocate((__int64)v84);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a4 )
            {
              v63 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v63, 0xFF8u, v67);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v78);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v76);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::_Tidy_deallocate((__int64)v84);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a4 )
          {
            v62 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v62, 0xFF9u, v67);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x113,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v78);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v76);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v84);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a4 )
        {
          v61 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v69);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v61, 0xFF8u, v67);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v78);
        std::wstring::_Tidy_deallocate((__int64)v80);
        std::wstring::_Tidy_deallocate((__int64)v76);
        std::wstring::_Tidy_deallocate((__int64)v82);
        std::wstring::_Tidy_deallocate((__int64)v84);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v78);
      std::wstring::_Tidy_deallocate((__int64)v80);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)v82);
      std::wstring::_Tidy_deallocate((__int64)v84);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                           v24);
  }
  return result;
}
