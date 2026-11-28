/*
 * XREFs of ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801311D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$StringToUIntT@K@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004B740 (--$StringToUIntT@K@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N4W4TracePriority@23@@Z @ 0x1800D2334 (-AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V-$basic_string@GU-$char.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013261C (-ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Parse(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  bool v9; // bl
  __int64 v10; // r8
  bool v11; // bl
  __int64 v12; // r8
  bool v13; // bl
  bool v14; // bl
  __int64 v15; // r8
  unsigned int Element; // eax
  unsigned int v17; // ebx
  int CurrentElementName; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  LPCOLESTR *v22; // rcx
  bool v23; // bl
  int InnerText; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  LPCOLESTR *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  const OLECHAR *v32; // rcx
  HRESULT v33; // r15d
  LPCOLESTR *v34; // rbx
  __int64 *CurrentFilePosition; // rax
  int v36; // eax
  unsigned int v37; // ebx
  LPCOLESTR *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  LPCOLESTR *v44; // rcx
  bool v45; // bl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  LPCOLESTR *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  __int64 *v54; // rax
  __int64 *v55; // rax
  __int64 *v56; // rax
  __int64 *v57; // rax
  __int64 *v58; // rax
  __int64 *v59; // rax
  _QWORD *v60; // rax
  char v61; // [rsp+20h] [rbp-158h]
  int v62; // [rsp+40h] [rbp-138h] BYREF
  int v63; // [rsp+48h] [rbp-130h]
  unsigned int v64; // [rsp+4Ch] [rbp-12Ch]
  __int64 v65; // [rsp+50h] [rbp-128h]
  LPCOLESTR lpsz[2]; // [rsp+58h] [rbp-120h] BYREF
  __int64 v67; // [rsp+68h] [rbp-110h]
  unsigned __int64 v68; // [rsp+70h] [rbp-108h]
  _QWORD v69[4]; // [rsp+78h] [rbp-100h] BYREF
  __int64 v70[4]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v71[4]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v72[4]; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v73[4]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v74[4]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v65 = -2LL;
  try
  {
    v6 = 0;
    v62 = 0;
    v7 = 0;
    v63 = 0;
    v64 = 0;
    v8 = 0;
    v74[3] = 7LL;
    v74[2] = 0LL;
    LOWORD(v74[0]) = 0;
    std::wstring::wstring((char *)v69, (char *)L"isautologger");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)lpsz,
                         (__int64)v69,
                         v74) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v69, 1, 0LL);
    v10 = 0LL;
    if ( v9 )
      *((_BYTE *)this + 108) = Microsoft::Diagnostics::Utils::StringToBool(v74);
    v73[3] = 7LL;
    v73[2] = v10;
    LOWORD(v73[0]) = v10;
    std::wstring::wstring((char *)v69, (char *)L"requireexclusive");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v11 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v69,
                          v73) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v69, 1, 0LL);
    v12 = 0LL;
    if ( v11 )
      *((_BYTE *)this + 109) = Microsoft::Diagnostics::Utils::StringToBool(v73);
    v72[3] = 7LL;
    v72[2] = v12;
    LOWORD(v72[0]) = v12;
    std::wstring::wstring((char *)v69, (char *)L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v13 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v69,
                          v72) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v69, 1, 0LL);
    if ( v13 )
      *((_QWORD *)this + 14) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v72);
    v71[3] = 7LL;
    v71[2] = 0LL;
    LOWORD(v71[0]) = 0;
    std::wstring::wstring((char *)v69, (char *)L"requirengenpdbs");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v14 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v69,
                          v71) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v69, 1, 0LL);
    v15 = 0LL;
    if ( v14 )
      *((_BYTE *)this + 110) = Microsoft::Diagnostics::Utils::StringToBool(v71);
    v70[3] = 7LL;
    v70[2] = v15;
    LOWORD(v70[0]) = v15;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v17 = Element;
      if ( Element )
        break;
      v69[3] = 7LL;
      v69[2] = 0LL;
      LOWORD(v69[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v69);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x129,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v69, 1, 0LL);
        std::wstring::_Tidy(v70, 1, 0LL);
        std::wstring::_Tidy(v71, 1, 0LL);
        std::wstring::_Tidy(v72, 1, 0LL);
        std::wstring::_Tidy(v73, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        return v19;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"traceprofile");
      v22 = lpsz;
      if ( v68 >= 8 )
        v22 = (LPCOLESTR *)lpsz[0];
      v23 = (unsigned int)_o__wcsicmp(v22) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v23 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v70);
        v25 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v69, 1, 0LL);
          std::wstring::_Tidy(v70, 1, 0LL);
          std::wstring::_Tidy(v71, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v73, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v25;
        }
        v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy(v69, 1, 0LL);
          std::wstring::_Tidy(v70, 1, 0LL);
          std::wstring::_Tidy(v71, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v73, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v27;
        }
        ++v7;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, (char *)L"traceprofilescenarioid");
        v28 = lpsz;
        if ( v68 >= 8 )
          v28 = (LPCOLESTR *)lpsz[0];
        v29 = (unsigned int)_o__wcsicmp(v28) == 0;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        if ( v29 )
        {
          v68 = 7LL;
          v67 = 0LL;
          LOWORD(lpsz[0]) = 0;
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x134,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v31;
          }
          v32 = (const OLECHAR *)lpsz;
          if ( v68 >= 8 )
            v32 = lpsz[0];
          v33 = CLSIDFromString(v32, (LPCLSID)this + 5);
          if ( v33 < 0 )
          {
            if ( a3 )
            {
              v34 = lpsz;
              if ( v68 >= 8 )
                LOBYTE(v34) = lpsz[0];
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFF1u,
                (char)v34);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return (unsigned int)v33;
          }
          v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x140,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v37;
          }
          v6 = ++v62;
          goto LABEL_54;
        }
        std::wstring::wstring((char *)lpsz, (char *)L"maxdurationsec");
        v38 = lpsz;
        if ( v68 >= 8 )
          v38 = (LPCOLESTR *)lpsz[0];
        v39 = (unsigned int)_o__wcsicmp(v38) == 0;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        if ( v39 )
        {
          v68 = 7LL;
          v67 = 0LL;
          LOWORD(lpsz[0]) = 0;
          v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v41 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x147,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v40);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v41;
          }
          *((_QWORD *)this + 12) = 10000000 * Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(lpsz);
          v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v43;
          }
          ++v63;
LABEL_54:
          std::wstring::_Tidy(lpsz, 1, 0LL);
          goto LABEL_61;
        }
        std::wstring::wstring((char *)lpsz, (char *)L"tracepriority");
        v44 = lpsz;
        if ( v68 >= 8 )
          v44 = (LPCOLESTR *)lpsz[0];
        v45 = (unsigned int)_o__wcsicmp(v44) == 0;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        if ( v45 )
        {
          v68 = 7LL;
          v67 = 0LL;
          LOWORD(lpsz[0]) = 0;
          v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v47 = v46;
          if ( v46 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x152,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v46);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v47;
          }
          *((_DWORD *)this + 26) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned long>(lpsz);
          v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x156,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v69, 1, 0LL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            return v49;
          }
          ++v64;
          goto LABEL_54;
        }
        std::wstring::wstring((char *)lpsz, (char *)L"capturestate");
        v50 = lpsz;
        if ( v68 >= 8 )
          v50 = (LPCOLESTR *)lpsz[0];
        v51 = (unsigned int)_o__wcsicmp(v50) == 0;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        if ( !v51 )
        {
          if ( a3 )
          {
            v54 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64)a3,
              700,
              *v54,
              0xFA0u,
              (char)L"toggletracewithcustomfilteraction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x168,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v69, 1, 0LL);
          std::wstring::_Tidy(v70, 1, 0LL);
          std::wstring::_Tidy(v71, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v73, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return 2147944010LL;
        }
        v52 = Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseCaptureState(this, a2, a3);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy(v69, 1, 0LL);
          std::wstring::_Tidy(v70, 1, 0LL);
          std::wstring::_Tidy(v71, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v73, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          return v53;
        }
        ++v8;
      }
LABEL_61:
      std::wstring::_Tidy(v69, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        if ( v6 == 1 )
        {
          if ( v63 == 1 )
          {
            if ( v64 <= 1 )
            {
              if ( v8 == 1 )
              {
                v60 = (_QWORD *)std::wstring::wstring((__int64)lpsz, v70);
                *((_QWORD *)this + 9) = Microsoft::Diagnostics::CTraceManager::AddTrace(
                                          (__int64)xmmword_1801CEFF0,
                                          0,
                                          v60,
                                          (int)this + 16,
                                          *((_QWORD *)this + 12),
                                          *((_BYTE *)this + 109),
                                          *((_BYTE *)this + 108),
                                          *((_DWORD *)this + 26));
                std::wstring::_Tidy(v70, 1, 0LL);
                std::wstring::_Tidy(v71, 1, 0LL);
                std::wstring::_Tidy(v72, 1, 0LL);
                std::wstring::_Tidy(v73, 1, 0LL);
                std::wstring::_Tidy(v74, 1, 0LL);
                result = 0LL;
              }
              else
              {
                if ( a3 )
                {
                  v59 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v59, 0xFFBu, v61);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x199,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v70, 1, 0LL);
                std::wstring::_Tidy(v71, 1, 0LL);
                std::wstring::_Tidy(v72, 1, 0LL);
                std::wstring::_Tidy(v73, 1, 0LL);
                std::wstring::_Tidy(v74, 1, 0LL);
                result = 2147944010LL;
              }
            }
            else
            {
              if ( a3 )
              {
                v58 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v58, 0xFFEu, v61);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x190,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v70, 1, 0LL);
              std::wstring::_Tidy(v71, 1, 0LL);
              std::wstring::_Tidy(v72, 1, 0LL);
              std::wstring::_Tidy(v73, 1, 0LL);
              std::wstring::_Tidy(v74, 1, 0LL);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a3 )
            {
              v57 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v57, 0xFFDu, v61);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x187,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v70, 1, 0LL);
            std::wstring::_Tidy(v71, 1, 0LL);
            std::wstring::_Tidy(v72, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            std::wstring::_Tidy(v74, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v56 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v56, 0xFFCu, v61);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v70, 1, 0LL);
          std::wstring::_Tidy(v71, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          std::wstring::_Tidy(v73, 1, 0LL);
          std::wstring::_Tidy(v74, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v55 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v62);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v55, 0xFFBu, v61);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x175,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v70, 1, 0LL);
        std::wstring::_Tidy(v71, 1, 0LL);
        std::wstring::_Tidy(v72, 1, 0LL);
        std::wstring::_Tidy(v73, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v70, 1, 0LL);
      std::wstring::_Tidy(v71, 1, 0LL);
      std::wstring::_Tidy(v72, 1, 0LL);
      std::wstring::_Tidy(v73, 1, 0LL);
      std::wstring::_Tidy(v74, 1, 0LL);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v20);
  }
  return result;
}
