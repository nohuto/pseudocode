/*
 * XREFs of ?Parse@CETWTrigger@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FFDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x180100BDC (-find_last_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::Parse(
        CLSID *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  LPCOLESTR *v11; // rcx
  bool v12; // bl
  int InnerText; // eax
  unsigned int v14; // ebx
  const OLECHAR *v15; // rcx
  HRESULT v16; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r13d
  LPCOLESTR *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  LPCOLESTR *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // r15d
  LPCOLESTR *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  LPCOLESTR *v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // r12d
  LPCOLESTR *v37; // rcx
  bool v38; // bl
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  LPCOLESTR *v43; // rcx
  bool v44; // bl
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  LPCOLESTR *v49; // rcx
  bool v50; // bl
  int v51; // eax
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // ebx
  int v55; // eax
  unsigned int v56; // ebx
  int v57; // eax
  unsigned int v58; // ebx
  int v59; // eax
  unsigned int v60; // ebx
  _DWORD *v61; // rax
  unsigned __int64 last_of; // rax
  _QWORD *v63; // rax
  _DWORD *v64; // rax
  _DWORD *v65; // rax
  _DWORD *v66; // rax
  int v67; // [rsp+30h] [rbp-98h] BYREF
  __int64 v68; // [rsp+38h] [rbp-90h]
  LPCOLESTR lpsz[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v70; // [rsp+50h] [rbp-78h]
  unsigned __int64 v71; // [rsp+58h] [rbp-70h]
  _QWORD v72[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v68 = -2LL;
  try
  {
    v20 = 0;
    v28 = 0;
    v36 = 0;
    v67 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v72[3] = 7LL;
      v72[2] = 0LL;
      LOWORD(v72[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v72);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v9;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"provider");
      v11 = lpsz;
      if ( v71 >= 8 )
        v11 = (LPCOLESTR *)lpsz[0];
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v12 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v14;
        }
        v15 = (const OLECHAR *)lpsz;
        if ( v71 >= 8 )
          v15 = lpsz[0];
        v16 = CLSIDFromString(v15, this + 20);
        if ( v16 < 0 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)CurrentFilePosition, 4009LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x175,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return (unsigned int)v16;
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x178,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v19;
        }
        ++v20;
        goto LABEL_54;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"id");
      v21 = lpsz;
      if ( v71 >= 8 )
        v21 = (LPCOLESTR *)lpsz[0];
      v22 = (unsigned int)_o__wcsicmp(v21) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v22 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(lpsz[0]) = 0;
        v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v24;
        }
        v25 = lpsz;
        if ( v71 >= 8 )
          v25 = (LPCOLESTR *)lpsz[0];
        this[21].Data1 = _o__wcstoui64(v25, 0LL, 0LL);
        v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x183,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v27;
        }
        ++v28;
LABEL_54:
        std::wstring::_Tidy(lpsz, 1, 0LL);
        goto LABEL_68;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"version");
      v29 = lpsz;
      if ( v71 >= 8 )
        v29 = (LPCOLESTR *)lpsz[0];
      v30 = (unsigned int)_o__wcsicmp(v29) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v30 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(lpsz[0]) = 0;
        v31 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v32;
        }
        v33 = lpsz;
        if ( v71 >= 8 )
          v33 = (LPCOLESTR *)lpsz[0];
        *(_DWORD *)&this[21].Data2 = _o__wcstoui64(v33, 0LL, 0LL);
        v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v35;
        }
        ++v36;
        goto LABEL_54;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"keywords");
      v37 = lpsz;
      if ( v71 >= 8 )
        v37 = (LPCOLESTR *)lpsz[0];
      v38 = (unsigned int)_o__wcsicmp(v37) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v38 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(lpsz[0]) = 0;
        v39 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x195,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v40;
        }
        *(_QWORD *)this[21].Data4 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(lpsz);
        v41 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x199,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v41);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v42;
        }
        ++v67;
        goto LABEL_54;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"level");
      v43 = lpsz;
      if ( v71 >= 8 )
        v43 = (LPCOLESTR *)lpsz[0];
      v44 = (unsigned int)_o__wcsicmp(v43) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( v44 )
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(lpsz[0]) = 0;
        v45 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v45);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v46;
        }
        LOBYTE(this[22].Data1) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(lpsz);
        v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)(unsigned int)v47);
          std::wstring::_Tidy(lpsz, 1, 0LL);
          std::wstring::_Tidy(v72, 1, 0LL);
          return v48;
        }
        goto LABEL_54;
      }
      std::wstring::wstring((char *)lpsz, (char *)L"data");
      v49 = lpsz;
      if ( v71 >= 8 )
        v49 = (LPCOLESTR *)lpsz[0];
      v50 = (unsigned int)_o__wcsicmp(v49) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( !v50 )
      {
        if ( a3 )
        {
          v61 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v61, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v72, 1, 0LL);
        return 2147944010LL;
      }
      v51 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v52 = v51;
      if ( v51 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)v51);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v52;
      }
      v53 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v54 = v53;
      if ( v53 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)v53);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v54;
      }
      v55 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)v55);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v56;
      }
      v57 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)v57);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v58;
      }
      v59 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
          (const char *)(unsigned int)v59);
        std::wstring::_Tidy(v72, 1, 0LL);
        return v60;
      }
LABEL_68:
      std::wstring::_Tidy(v72, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v20 == 1 && v67 == 1 )
    {
      if ( !v28 )
      {
        BYTE1(this[22].Data1) = 1;
        last_of = std::wstring::find_last_of(&this[5], 0LL);
        if ( last_of != -1LL )
        {
          v63 = (_QWORD *)std::wstring::substr(&this[5].Data1, (__int64)lpsz, 0LL, last_of);
          std::wstring::operator=(this[22].Data4, v63);
          std::wstring::_Tidy(lpsz, 1, 0LL);
        }
        if ( v36 )
        {
          if ( a3 )
          {
            v64 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v64, 4010LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        return 0LL;
      }
      BYTE1(this[22].Data1) = 0;
      if ( v28 == 1 && v36 == 1 )
        return 0LL;
      if ( a3 )
      {
        v65 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v65, 4010LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a3 )
      {
        v66 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v66, 4010LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
                           v7);
  }
  return result;
}
