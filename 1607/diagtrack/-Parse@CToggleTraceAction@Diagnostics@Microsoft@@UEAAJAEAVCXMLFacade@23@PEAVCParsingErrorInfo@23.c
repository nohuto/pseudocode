/*
 * XREFs of ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012E080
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
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Parse(
        Microsoft::Diagnostics::CToggleTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r12d
  unsigned int v8; // r13d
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
  __int64 *v50; // rax
  __int64 *v51; // rax
  __int64 *v52; // rax
  __int64 *v53; // rax
  __int64 *v54; // rax
  _QWORD *v55; // rax
  char v56; // [rsp+20h] [rbp-158h]
  int v57; // [rsp+40h] [rbp-138h] BYREF
  int v58; // [rsp+48h] [rbp-130h]
  __int64 v59; // [rsp+50h] [rbp-128h]
  LPCOLESTR lpsz[2]; // [rsp+58h] [rbp-120h] BYREF
  __int64 v61; // [rsp+68h] [rbp-110h]
  unsigned __int64 v62; // [rsp+70h] [rbp-108h]
  _QWORD v63[4]; // [rsp+78h] [rbp-100h] BYREF
  __int64 v64[4]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v65[4]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v66[4]; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v67[4]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v68[4]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v59 = -2LL;
  try
  {
    v6 = 0;
    v57 = 0;
    v7 = 0;
    v58 = 0;
    v8 = 0;
    v68[3] = 7LL;
    v68[2] = 0LL;
    LOWORD(v68[0]) = 0;
    std::wstring::wstring((char *)v63, (char *)L"isautologger");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)lpsz,
                         (__int64)v63,
                         v68) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    v10 = 0LL;
    if ( v9 )
      *((_BYTE *)this + 108) = Microsoft::Diagnostics::Utils::StringToBool(v68);
    v67[3] = 7LL;
    v67[2] = v10;
    LOWORD(v67[0]) = v10;
    std::wstring::wstring((char *)v63, (char *)L"requireexclusive");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v11 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v63,
                          v67) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    v12 = 0LL;
    if ( v11 )
      *((_BYTE *)this + 109) = Microsoft::Diagnostics::Utils::StringToBool(v67);
    v66[3] = 7LL;
    v66[2] = v12;
    LOWORD(v66[0]) = v12;
    std::wstring::wstring((char *)v63, (char *)L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v13 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v63,
                          v66) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    if ( v13 )
      *((_QWORD *)this + 14) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v66);
    v65[3] = 7LL;
    v65[2] = 0LL;
    LOWORD(v65[0]) = 0;
    std::wstring::wstring((char *)v63, (char *)L"requirengenpdbs");
    std::wstring::wstring((char *)lpsz, (char *)&pwsz);
    v14 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)lpsz,
                          (__int64)v63,
                          v65) != 1;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    v15 = 0LL;
    if ( v14 )
      *((_BYTE *)this + 110) = Microsoft::Diagnostics::Utils::StringToBool(v65);
    v64[3] = 7LL;
    v64[2] = v15;
    LOWORD(v64[0]) = v15;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v17 = Element;
      if ( Element )
        break;
      v63[3] = 7LL;
      v63[2] = 0LL;
      LOWORD(v63[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v63);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(v64, 1, 0LL);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v66, 1, 0LL);
        std::wstring::_Tidy(v67, 1, 0LL);
        std::wstring::_Tidy(v68, 1, 0LL);
        return v19;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"traceprofile");
      v22 = lpsz;
      if ( v62 >= 8 )
        v22 = (LPCOLESTR *)lpsz[0];
      v23 = (unsigned int)_o__wcsicmp(v22) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v23 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v64);
        v25 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v63, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          std::wstring::_Tidy(v65, 1, 0LL);
          std::wstring::_Tidy(v66, 1, 0LL);
          std::wstring::_Tidy(v67, 1, 0LL);
          std::wstring::_Tidy(v68, 1, 0LL);
          return v25;
        }
        v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy(v63, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          std::wstring::_Tidy(v65, 1, 0LL);
          std::wstring::_Tidy(v66, 1, 0LL);
          std::wstring::_Tidy(v67, 1, 0LL);
          std::wstring::_Tidy(v68, 1, 0LL);
          return v27;
        }
        ++v7;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, (char *)L"traceprofilescenarioid");
        v28 = lpsz;
        if ( v62 >= 8 )
          v28 = (LPCOLESTR *)lpsz[0];
        v29 = (unsigned int)_o__wcsicmp(v28) == 0;
        std::wstring::_Tidy(lpsz, 1, 0LL);
        if ( v29 )
        {
          v62 = 7LL;
          v61 = 0LL;
          LOWORD(lpsz[0]) = 0;
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v63, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            std::wstring::_Tidy(v66, 1, 0LL);
            std::wstring::_Tidy(v67, 1, 0LL);
            std::wstring::_Tidy(v68, 1, 0LL);
            return v31;
          }
          v32 = (const OLECHAR *)lpsz;
          if ( v62 >= 8 )
            v32 = lpsz[0];
          v33 = CLSIDFromString(v32, (LPCLSID)this + 5);
          if ( v33 < 0 )
          {
            if ( a3 )
            {
              v34 = lpsz;
              if ( v62 >= 8 )
                LOBYTE(v34) = lpsz[0];
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFF1u,
                (char)v34);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v63, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            std::wstring::_Tidy(v66, 1, 0LL);
            std::wstring::_Tidy(v67, 1, 0LL);
            std::wstring::_Tidy(v68, 1, 0LL);
            return (unsigned int)v33;
          }
          v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy(lpsz, 1, 0LL);
            std::wstring::_Tidy(v63, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            std::wstring::_Tidy(v66, 1, 0LL);
            std::wstring::_Tidy(v67, 1, 0LL);
            std::wstring::_Tidy(v68, 1, 0LL);
            return v37;
          }
          v6 = ++v57;
        }
        else
        {
          std::wstring::wstring((char *)lpsz, (char *)L"maxdurationsec");
          v38 = lpsz;
          if ( v62 >= 8 )
            v38 = (LPCOLESTR *)lpsz[0];
          v39 = (unsigned int)_o__wcsicmp(v38) == 0;
          std::wstring::_Tidy(lpsz, 1, 0LL);
          if ( v39 )
          {
            v62 = 7LL;
            v61 = 0LL;
            LOWORD(lpsz[0]) = 0;
            v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy(lpsz, 1, 0LL);
              std::wstring::_Tidy(v63, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v41;
            }
            *((_QWORD *)this + 12) = 10000000 * Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(lpsz);
            v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v43 = v42;
            if ( v42 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v42);
              std::wstring::_Tidy(lpsz, 1, 0LL);
              std::wstring::_Tidy(v63, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v43;
            }
            ++v58;
          }
          else
          {
            std::wstring::wstring((char *)lpsz, (char *)L"tracepriority");
            v44 = lpsz;
            if ( v62 >= 8 )
              v44 = (LPCOLESTR *)lpsz[0];
            v45 = (unsigned int)_o__wcsicmp(v44) == 0;
            std::wstring::_Tidy(lpsz, 1, 0LL);
            if ( !v45 )
            {
              if ( a3 )
              {
                v50 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64)a3,
                  700,
                  *v50,
                  0xFA0u,
                  (char)L"toggletraceaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x101,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v63, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              return 2147944010LL;
            }
            v62 = 7LL;
            v61 = 0LL;
            LOWORD(lpsz[0]) = 0;
            v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy(lpsz, 1, 0LL);
              std::wstring::_Tidy(v63, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v47;
            }
            *((_DWORD *)this + 26) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned long>(lpsz);
            v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v49 = v48;
            if ( v48 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v48);
              std::wstring::_Tidy(lpsz, 1, 0LL);
              std::wstring::_Tidy(v63, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v49;
            }
            ++v8;
          }
        }
        std::wstring::_Tidy(lpsz, 1, 0LL);
      }
      std::wstring::_Tidy(v63, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        if ( v6 == 1 )
        {
          if ( v58 == 1 )
          {
            if ( v8 <= 1 )
            {
              v55 = (_QWORD *)std::wstring::wstring((__int64)lpsz, v64);
              *((_QWORD *)this + 9) = Microsoft::Diagnostics::CTraceManager::AddTrace(
                                        (__int64)xmmword_1801CEFF0,
                                        0,
                                        v55,
                                        (int)this + 16,
                                        *((_QWORD *)this + 12),
                                        *((_BYTE *)this + 109),
                                        *((_BYTE *)this + 108),
                                        *((_DWORD *)this + 26));
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              result = 0LL;
            }
            else
            {
              if ( a3 )
              {
                v54 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v54, 0xFF8u, v56);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x129,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v64, 1, 0LL);
              std::wstring::_Tidy(v65, 1, 0LL);
              std::wstring::_Tidy(v66, 1, 0LL);
              std::wstring::_Tidy(v67, 1, 0LL);
              std::wstring::_Tidy(v68, 1, 0LL);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a3 )
            {
              v53 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v53, 0xFF8u, v56);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x120,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v64, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            std::wstring::_Tidy(v66, 1, 0LL);
            std::wstring::_Tidy(v67, 1, 0LL);
            std::wstring::_Tidy(v68, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v52 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v52, 0xFF9u, v56);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v64, 1, 0LL);
          std::wstring::_Tidy(v65, 1, 0LL);
          std::wstring::_Tidy(v66, 1, 0LL);
          std::wstring::_Tidy(v67, 1, 0LL);
          std::wstring::_Tidy(v68, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v51 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v57);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v51, 0xFF8u, v56);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v64, 1, 0LL);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v66, 1, 0LL);
        std::wstring::_Tidy(v67, 1, 0LL);
        std::wstring::_Tidy(v68, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x105,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v64, 1, 0LL);
      std::wstring::_Tidy(v65, 1, 0LL);
      std::wstring::_Tidy(v66, 1, 0LL);
      std::wstring::_Tidy(v67, 1, 0LL);
      std::wstring::_Tidy(v68, 1, 0LL);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x138,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                           v20);
  }
  return result;
}
