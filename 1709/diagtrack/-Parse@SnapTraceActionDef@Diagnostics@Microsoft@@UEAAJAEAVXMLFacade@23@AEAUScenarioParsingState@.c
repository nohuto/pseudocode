/*
 * XREFs of ?Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801959D0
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

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Parse(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r12d
  int v8; // r13d
  bool v9; // bl
  bool v10; // bl
  bool v11; // bl
  __int64 *v12; // rcx
  bool v13; // bl
  unsigned int Element; // eax
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  int CurrentElementName; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // bl
  int v39; // eax
  unsigned int v40; // ebx
  const wchar_t *v41; // rdx
  const wchar_t *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  __int64 *v48; // rax
  __int64 *CurrentFilePosition; // rax
  __int64 *v50; // rax
  __int64 *v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  char v54; // [rsp+20h] [rbp-168h]
  int v55; // [rsp+30h] [rbp-158h] BYREF
  __int64 v56; // [rsp+38h] [rbp-150h]
  __int64 v57[2]; // [rsp+40h] [rbp-148h] BYREF
  __m128i v58; // [rsp+50h] [rbp-138h]
  char v59[16]; // [rsp+60h] [rbp-128h] BYREF
  std::_Ref_count_base *v60; // [rsp+70h] [rbp-118h]
  unsigned __int64 v61; // [rsp+78h] [rbp-110h]
  __int64 v62[2]; // [rsp+80h] [rbp-108h] BYREF
  __m128i v63; // [rsp+90h] [rbp-F8h]
  __int64 v64[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __m128i v65; // [rsp+B0h] [rbp-D8h]
  __int64 v66[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __m128i v67; // [rsp+D0h] [rbp-B8h]
  __int64 v68[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __m128i v69; // [rsp+F0h] [rbp-98h]
  __int64 v70[2]; // [rsp+100h] [rbp-88h] BYREF
  __m128i si128; // [rsp+110h] [rbp-78h]
  _QWORD v72[4]; // [rsp+120h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v56 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v70[0]) = 0;
    std::wstring::wstring((char *)v57, L"isautologger");
    std::wstring::wstring((char *)v72, &word_1801BC754);
    v9 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v72,
                         (__int64)v57,
                         v70) != 1;
    std::wstring::_Tidy_deallocate((__int64)v72);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v9 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::String::ToBool(v70);
    v69 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v68[0]) = 0;
    std::wstring::wstring((char *)v57, L"requireexclusive");
    std::wstring::wstring((char *)v72, &word_1801BC754);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v72,
                          (__int64)v57,
                          v68) != 1;
    std::wstring::_Tidy_deallocate((__int64)v72);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v10 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::String::ToBool(v68);
    v63 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v62[0]) = 0;
    std::wstring::wstring((char *)v57, L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)v72, &word_1801BC754);
    v11 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v72,
                          (__int64)v57,
                          v62) != 1;
    std::wstring::_Tidy_deallocate((__int64)v72);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v11 )
    {
      v12 = v62;
      if ( v63.m128i_i64[1] >= 8uLL )
        v12 = (__int64 *)v62[0];
      *((_QWORD *)this + 11) = _o__wcstoui64(v12, 0LL, 0LL);
    }
    v67 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v66[0]) = 0;
    std::wstring::wstring((char *)v57, L"requirengenpdbs");
    std::wstring::wstring((char *)v72, &word_1801BC754);
    v13 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v72,
                          (__int64)v57,
                          v66) != 1;
    std::wstring::_Tidy_deallocate((__int64)v72);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v13 )
      *((_BYTE *)this + 83) = Microsoft::Diagnostics::Utils::String::ToBool(v66);
    v65 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v64[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v17 = Element;
      if ( Element )
        break;
      v60 = 0LL;
      v61 = 7LL;
      *(_WORD *)v59 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v59);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v59);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v70);
        return v19;
      }
      std::wstring::wstring((char *)v57, L"traceprofile");
      v22 = (const wchar_t *)v59;
      if ( v61 >= 8 )
        v22 = *(const wchar_t **)v59;
      v23 = (const wchar_t *)v57;
      if ( v58.m128i_i64[1] >= 8uLL )
        v23 = (const wchar_t *)v57[0];
      v24 = _o__wcsicmp(v23, v22) == 0;
      std::wstring::_Tidy_deallocate((__int64)v57);
      if ( v24 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v64);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v26;
        }
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v70);
          return v28;
        }
        ++v7;
      }
      else
      {
        std::wstring::wstring((char *)v57, L"savetolocalstore");
        v29 = (const wchar_t *)v59;
        if ( v61 >= 8 )
          v29 = *(const wchar_t **)v59;
        v30 = (const wchar_t *)v57;
        if ( v58.m128i_i64[1] >= 8uLL )
          v30 = (const wchar_t *)v57[0];
        v31 = _o__wcsicmp(v30, v29) == 0;
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v31 )
        {
          v58.m128i_i64[0] = 0LL;
          v58.m128i_i64[1] = 7LL;
          LOWORD(v57[0]) = 0;
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v57);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xC6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v68);
            std::wstring::_Tidy_deallocate((__int64)v70);
            return v33;
          }
          *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::String::ToBool(v57);
          v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xC8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v68);
            std::wstring::_Tidy_deallocate((__int64)v70);
            return v35;
          }
          std::wstring::_Tidy_deallocate((__int64)v57);
        }
        else
        {
          std::wstring::wstring((char *)v57, L"heapsnapshot");
          v36 = (const wchar_t *)v59;
          if ( v61 >= 8 )
            v36 = *(const wchar_t **)v59;
          v37 = (const wchar_t *)v57;
          if ( v58.m128i_i64[1] >= 8uLL )
            v37 = (const wchar_t *)v57[0];
          v38 = _o__wcsicmp(v37, v36) == 0;
          std::wstring::_Tidy_deallocate((__int64)v57);
          if ( !v38 )
          {
            if ( a4 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"snaptraceaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v68);
            std::wstring::_Tidy_deallocate((__int64)v70);
            return 2147944010LL;
          }
          *((_BYTE *)this + 96) = 1;
          while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
          {
            v58.m128i_i64[0] = 0LL;
            v58.m128i_i64[1] = 7LL;
            LOWORD(v57[0]) = 0;
            v39 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v57);
            v40 = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xD4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v39);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v59);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v66);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v68);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return v40;
            }
            std::wstring::wstring((char *)v72, L"processid");
            v41 = (const wchar_t *)v57;
            if ( v58.m128i_i64[1] >= 8uLL )
              v41 = (const wchar_t *)v57[0];
            v42 = (const wchar_t *)v72;
            if ( v72[3] >= 8uLL )
              v42 = (const wchar_t *)v72[0];
            v43 = _o__wcsicmp(v42, v41) == 0;
            std::wstring::_Tidy_deallocate((__int64)v72);
            if ( !v43 )
            {
              if ( a4 )
              {
                v48 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *v48,
                  0xFA0u,
                  (char)L"starttraceaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v59);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v66);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v68);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return 2147944010LL;
            }
            v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xD8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v59);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v66);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v68);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return v45;
            }
            Microsoft::Diagnostics::Utils::String::Trim((char *)this + 104);
            v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xDB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)v59);
              std::wstring::_Tidy_deallocate((__int64)v64);
              std::wstring::_Tidy_deallocate((__int64)v66);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v68);
              std::wstring::_Tidy_deallocate((__int64)v70);
              return v47;
            }
            ++v8;
            std::wstring::_Tidy_deallocate((__int64)v57);
          }
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v59);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        if ( !*((_BYTE *)this + 96) || v8 == 1 )
        {
          v58 = _mm_load_si128((const __m128i *)&_xmm);
          LOBYTE(v57[0]) = 0;
          v52 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v64, (__int64)v57, v15, v16);
          v53 = v52;
          if ( v52 >= 0 )
          {
            Microsoft::Diagnostics::TraceProfileCache::Get(
              (__int64)*(&xmmword_18026EAD8 + 1) + 40,
              (__int64)v59,
              (__int64)v57);
            *((_QWORD *)this + 9) = *(_QWORD *)v59;
            if ( v60 )
              std::_Ref_count_base::_Decref(v60);
            std::string::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v68);
            std::wstring::_Tidy_deallocate((__int64)v70);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x10C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v52);
            std::string::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v68);
            std::wstring::_Tidy_deallocate((__int64)v70);
            result = v53;
          }
        }
        else
        {
          if ( a4 )
          {
            v51 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v51, 0xFEDu, v54);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v70);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a4 )
        {
          v50 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v55);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v50, 0xFEDu, v54);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v70);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v64);
      std::wstring::_Tidy_deallocate((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v68);
      std::wstring::_Tidy_deallocate((__int64)v70);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v20);
  }
  return result;
}
