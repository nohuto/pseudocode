/*
 * XREFs of ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800573D0
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18003AD10 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800768A0 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800779A4 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800DEF74 (-ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA-AW4DataModelType@@AEAV-$vector@UPr.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::Parse(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // edi
  _DWORD *p_String1; // rcx
  _WORD *v8; // rax
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  bool v11; // di
  const wchar_t *v12; // rdi
  int InnerText; // eax
  unsigned int v14; // esi
  wil *v15; // rcx
  __int64 result; // rax
  const wchar_t *v17; // rcx
  char v18; // r13
  int v19; // eax
  unsigned int v20; // edi
  int v21; // esi
  _OWORD *v22; // rax
  _WORD *v23; // rax
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  bool v26; // di
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // edi
  const wchar_t *v30; // rdx
  bool v31; // di
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  _QWORD *v36; // rcx
  _WORD *v37; // rax
  const wchar_t *v38; // rdx
  const wchar_t *v39; // rcx
  bool v40; // di
  int v41; // eax
  unsigned int v42; // edi
  int v43; // eax
  unsigned int v44; // edi
  int v45; // r12d
  _OWORD *v46; // rax
  _WORD *v47; // rax
  const wchar_t *v48; // rdx
  const wchar_t *v49; // rcx
  bool v50; // di
  int v51; // eax
  unsigned int v52; // edi
  int v53; // eax
  unsigned int v54; // edi
  const wchar_t *v55; // rdx
  bool v56; // di
  int v57; // eax
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // edi
  _WORD *v61; // rcx
  _WORD *v62; // rax
  const wchar_t *v63; // rdx
  const wchar_t *v64; // rcx
  bool v65; // di
  int v66; // eax
  unsigned int v67; // edi
  int v68; // eax
  unsigned int v69; // edi
  int v70; // [rsp+20h] [rbp-B8h]
  int v71; // [rsp+30h] [rbp-A8h]
  __int64 v72; // [rsp+30h] [rbp-A8h]
  __int64 v73; // [rsp+30h] [rbp-A8h]
  __int64 v74; // [rsp+30h] [rbp-A8h]
  __int64 v75; // [rsp+30h] [rbp-A8h]
  __int64 v76; // [rsp+30h] [rbp-A8h]
  unsigned int v77; // [rsp+30h] [rbp-A8h]
  int v78; // [rsp+38h] [rbp-A0h] BYREF
  int v79; // [rsp+40h] [rbp-98h]
  int v80; // [rsp+44h] [rbp-94h]
  __int64 v81; // [rsp+48h] [rbp-90h]
  wchar_t *String1; // [rsp+50h] [rbp-88h] BYREF
  int v83; // [rsp+58h] [rbp-80h]
  wchar_t v84; // [rsp+5Ch] [rbp-7Ch]
  __int16 v85; // [rsp+5Eh] [rbp-7Ah]
  __int64 v86; // [rsp+60h] [rbp-78h]
  unsigned __int64 v87; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v89; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v81 = -2LL;
  try
  {
    v21 = 0;
    v71 = 0;
    v79 = 0;
    v80 = 0;
    v78 = 0;
    v45 = 0;
    v18 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v89 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v87 = 7LL;
      v86 = 0LL;
      LOWORD(String1) = 0;
      std::wstring::_Copy((const void **)&String1, 0xBuLL, 0LL);
      p_String1 = &String1;
      if ( v87 >= 8 )
        p_String1 = String1;
      *(_OWORD *)p_String1 = *(_OWORD *)L"triggername";
      p_String1[4] = *(_DWORD *)L"ame";
      *((_WORD *)p_String1 + 10) = aTriggername[10];
      v86 = 11LL;
      v8 = &String1;
      if ( v87 >= 8 )
        v8 = String1;
      v8[11] = 0;
      v9 = (const wchar_t *)String2;
      if ( v89 >= 8 )
        v9 = String2[0];
      v10 = (const wchar_t *)&String1;
      if ( v87 >= 8 )
        v10 = String1;
      v11 = _wcsicmp(v10, v9) == 0;
      if ( v87 >= 8 )
        operator delete(String1);
      if ( v11 )
      {
        v12 = (const wchar_t *)((char *)this + 64);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 8);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v14;
        }
        if ( *((_QWORD *)this + 11) < 8uLL )
          v17 = (const wchar_t *)((char *)this + 64);
        else
          v17 = *(const wchar_t **)v12;
        if ( _wcsicmp(v17, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 11) >= 8uLL )
            v12 = *(const wchar_t **)v12;
          if ( !_wcsicmp(v12, L"TelClientSynthetic.__model") )
            v18 = 1;
        }
        else
        {
          *((_BYTE *)this + 56) = 1;
        }
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x138,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v20;
        }
        v21 = ++v71;
      }
      else
      {
        v87 = 7LL;
        v86 = 0LL;
        LOWORD(String1) = 0;
        std::wstring::_Copy((const void **)&String1, 0x10uLL, 0LL);
        v22 = &String1;
        if ( v87 >= 8 )
          v22 = String1;
        *v22 = *(_OWORD *)L"propertyselector";
        v22[1] = *(_OWORD *)L"selector";
        v86 = 16LL;
        v23 = &String1;
        if ( v87 >= 8 )
          v23 = String1;
        v23[16] = 0;
        v24 = (const wchar_t *)String2;
        if ( v89 >= 8 )
          v24 = String2[0];
        v25 = (const wchar_t *)&String1;
        if ( v87 >= 8 )
          v25 = String1;
        v26 = _wcsicmp(v25, v24) == 0;
        if ( v87 >= 8 )
          operator delete(String1);
        if ( v26 )
        {
          v27 = Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(this, a2, a3);
          v29 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x13E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v29;
          }
          if ( v18 )
            *((_BYTE *)this + 57) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(v28, (char *)this + 104);
          ++v79;
        }
        else
        {
          v87 = 7LL;
          String1 = *(wchar_t **)L"bitmask";
          v83 = *(_DWORD *)L"ask";
          v84 = aBitmask[6];
          v86 = 7LL;
          v85 = 0;
          v30 = (const wchar_t *)String2;
          if ( v89 >= 8 )
            v30 = String2[0];
          v31 = _wcsicmp((const wchar_t *)&String1, v30) == 0;
          if ( v87 >= 8 )
            operator delete(String1);
          if ( v31 )
          {
            v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 16);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x149,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v33;
            }
            v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x14A,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v35;
            }
          }
          else
          {
            v87 = 7LL;
            v86 = 0LL;
            LOWORD(String1) = 0;
            std::wstring::_Copy((const void **)&String1, 0xDuLL, 0LL);
            v36 = &String1;
            if ( v87 >= 8 )
              v36 = String1;
            *(_OWORD *)v36 = *(_OWORD *)L"mathoperation";
            v36[2] = *(_QWORD *)L"ation";
            *((_WORD *)v36 + 12) = aMathoperation[12];
            v86 = 13LL;
            v37 = &String1;
            if ( v87 >= 8 )
              v37 = String1;
            v37[13] = 0;
            v38 = (const wchar_t *)String2;
            if ( v89 >= 8 )
              v38 = String2[0];
            v39 = (const wchar_t *)&String1;
            if ( v87 >= 8 )
              v39 = String1;
            v40 = _wcsicmp(v39, v38) == 0;
            if ( v87 >= 8 )
              operator delete(String1);
            v87 = 7LL;
            if ( v40 )
            {
              v86 = 0LL;
              LOWORD(String1) = 0;
              v41 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
              v42 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x14F,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v41);
                std::wstring::_Tidy((void **)&String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v42;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToMathOperation((wchar_t *)&String1) < 0 )
              {
                if ( a3 )
                {
                  v72 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v78);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v72, 4073LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x157,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)&String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
              v43 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v44 = v43;
              if ( v43 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x159,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v43);
                std::wstring::_Tidy((void **)&String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v44;
              }
              ++v45;
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
            }
            else
            {
              v86 = 0LL;
              LOWORD(String1) = 0;
              std::wstring::_Copy((const void **)&String1, 8uLL, 0LL);
              v46 = &String1;
              if ( v87 >= 8 )
                v46 = String1;
              *v46 = *(_OWORD *)L"constant";
              v86 = 8LL;
              v47 = &String1;
              if ( v87 >= 8 )
                v47 = String1;
              v47[8] = 0;
              v48 = (const wchar_t *)String2;
              if ( v89 >= 8 )
                v48 = String2[0];
              v49 = (const wchar_t *)&String1;
              if ( v87 >= 8 )
                v49 = String1;
              v50 = _wcsicmp(v49, v48) == 0;
              if ( v87 >= 8 )
                operator delete(String1);
              if ( v50 )
              {
                v51 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 21);
                v52 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x15F,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v51);
                  std::wstring::_Tidy((void **)String2, 1, 0LL);
                  return v52;
                }
                v53 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                v54 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x160,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v53);
                  std::wstring::_Tidy((void **)String2, 1, 0LL);
                  return v54;
                }
                ++v45;
              }
              else
              {
                v87 = 7LL;
                String1 = *(wchar_t **)L"value";
                v83 = aValue[4];
                v86 = 5LL;
                v55 = (const wchar_t *)String2;
                if ( v89 >= 8 )
                  v55 = String2[0];
                v56 = _wcsicmp((const wchar_t *)&String1, v55) == 0;
                if ( v87 >= 8 )
                  operator delete(String1);
                if ( v56 )
                {
                  v57 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 26);
                  v58 = v57;
                  if ( v57 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x166,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v57);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v58;
                  }
                  v59 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                  v60 = v59;
                  if ( v59 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x167,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v59);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v60;
                  }
                  ++v80;
                }
                else
                {
                  v87 = 7LL;
                  v86 = 0LL;
                  LOWORD(String1) = 0;
                  std::wstring::_Copy((const void **)&String1, 9uLL, 0LL);
                  v61 = &String1;
                  if ( v87 >= 8 )
                    v61 = String1;
                  *(_OWORD *)v61 = *(_OWORD *)L"operation";
                  v61[8] = aOperation[8];
                  v86 = 9LL;
                  v62 = &String1;
                  if ( v87 >= 8 )
                    v62 = String1;
                  v62[9] = 0;
                  v63 = (const wchar_t *)String2;
                  if ( v89 >= 8 )
                    v63 = String2[0];
                  v64 = (const wchar_t *)&String1;
                  if ( v87 >= 8 )
                    v64 = String1;
                  v65 = _wcsicmp(v64, v63) == 0;
                  if ( v87 >= 8 )
                    operator delete(String1);
                  if ( !v65 )
                  {
                    if ( a3 )
                    {
                      std::wstring::c_str(String2);
                      v74 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v78);
                      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v74, 4000LL);
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x184,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)0x8007064ALL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return 2147944010LL;
                  }
                  v87 = 7LL;
                  v86 = 0LL;
                  LOWORD(String1) = 0;
                  v66 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
                  v67 = v66;
                  if ( v66 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x16E,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v66);
                    std::wstring::_Tidy((void **)&String1, 1, 0LL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v67;
                  }
                  if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)&String1) < 0 )
                  {
                    if ( a3 )
                    {
                      std::wstring::c_str(&String1);
                      v73 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v78);
                      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v73, 4074LL);
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x176,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)0x8007064ALL);
                    std::wstring::_Tidy((void **)&String1, 1, 0LL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return 2147944010LL;
                  }
                  v68 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                  v69 = v68;
                  if ( v68 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x178,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v68);
                    std::wstring::_Tidy((void **)&String1, 1, 0LL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v69;
                  }
                  ++v78;
                  if ( v87 >= 8 )
                    operator delete(String1);
                }
              }
            }
          }
        }
      }
      if ( v89 >= 8 )
        operator delete(String2[0]);
    }
    v15 = (wil *)(Element + 0x80000000);
    if ( (int)v15 < 0 || Element == -2147024270 )
    {
      if ( v79 == 1 && v80 == 1 && v78 == 1 && v21 == 1 )
      {
        if ( (v45 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v75 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v78);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v75, 4076LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x19B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
        else
        {
          result = 0LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v76 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v78);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v76, 4075LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x192,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x189,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v77 = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
      (const char *)v77,
      v70);
    return v77;
  }
  return result;
}
