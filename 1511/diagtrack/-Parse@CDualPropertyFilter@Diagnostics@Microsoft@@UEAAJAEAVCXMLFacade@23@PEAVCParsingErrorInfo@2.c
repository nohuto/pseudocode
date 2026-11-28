/*
 * XREFs of ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180050330
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x18004C140 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800768A0 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800779A4 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800DEF74 (-ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA-AW4DataModelType@@AEAV-$vector@UPr.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::Parse(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r14d
  int v7; // r13d
  char v8; // r12
  unsigned int Element; // eax
  unsigned int v10; // ebx
  _OWORD *p_String1; // rax
  _WORD *v12; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  unsigned int v16; // eax
  unsigned int v17; // ebx
  _DWORD *v18; // rcx
  _WORD *v19; // rax
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int InnerText; // eax
  unsigned int v24; // ebx
  __int64 result; // rax
  void **v26; // rbx
  unsigned __int64 v27; // rcx
  const wchar_t *v28; // rcx
  void **v29; // rbx
  unsigned __int64 v30; // rcx
  const wchar_t *v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  _OWORD *v34; // rax
  _WORD *v35; // rax
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // bl
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  const wchar_t *v42; // rdx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  char *v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  _QWORD *v49; // rcx
  _WORD *v50; // rax
  const wchar_t *v51; // rdx
  const wchar_t *v52; // rcx
  bool v53; // bl
  int v54; // eax
  unsigned int v55; // ebx
  int v56; // eax
  int v57; // eax
  unsigned int v58; // ebx
  _OWORD *v59; // rax
  _WORD *v60; // rax
  const wchar_t *v61; // rdx
  const wchar_t *v62; // rcx
  bool v63; // bl
  int v64; // eax
  unsigned int v65; // ebx
  int v66; // eax
  unsigned int v67; // ebx
  _QWORD *CurrentFilePosition; // rax
  _WORD *v69; // rcx
  _WORD *v70; // rax
  const wchar_t *v71; // rdx
  const wchar_t *v72; // rcx
  bool v73; // bl
  int v74; // eax
  unsigned int v75; // ebx
  int v76; // eax
  unsigned int v77; // ebx
  _QWORD *v78; // rax
  _QWORD *v79; // rax
  int v80; // [rsp+30h] [rbp-A8h]
  __int64 v81; // [rsp+30h] [rbp-A8h]
  __int64 v82; // [rsp+30h] [rbp-A8h]
  __int64 v83; // [rsp+30h] [rbp-A8h]
  __int64 v84; // [rsp+30h] [rbp-A8h]
  char v85; // [rsp+38h] [rbp-A0h]
  int v86; // [rsp+3Ch] [rbp-9Ch]
  int v87; // [rsp+40h] [rbp-98h] BYREF
  __int64 v88; // [rsp+48h] [rbp-90h]
  wchar_t *String1; // [rsp+50h] [rbp-88h] BYREF
  int v90; // [rsp+58h] [rbp-80h]
  wchar_t v91; // [rsp+5Ch] [rbp-7Ch]
  __int16 v92; // [rsp+5Eh] [rbp-7Ah]
  __int64 v93; // [rsp+60h] [rbp-78h]
  unsigned __int64 v94; // [rsp+68h] [rbp-70h]
  wchar_t *String2[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v96; // [rsp+80h] [rbp-58h]
  unsigned __int64 v97; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v88 = -2LL;
  v97 = 7LL;
  v96 = 0LL;
  LOWORD(String2[0]) = 0;
  v6 = 0;
  v87 = 0;
  v80 = 0;
  v7 = 0;
  v86 = 0;
  v85 = 0;
  v8 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v10 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v94 = 7LL;
    v93 = 0LL;
    LOWORD(String1) = 0;
    std::wstring::_Copy(&String1);
    p_String1 = &String1;
    if ( v94 >= 8 )
      p_String1 = String1;
    *p_String1 = *(_OWORD *)L"triggercriterion";
    p_String1[1] = *(_OWORD *)L"riterion";
    v93 = 16LL;
    v12 = &String1;
    if ( v94 >= 8 )
      v12 = String1;
    v12[16] = 0;
    v13 = (const wchar_t *)String2;
    if ( v97 >= 8 )
      v13 = String2[0];
    v14 = (const wchar_t *)&String1;
    if ( v94 >= 8 )
      v14 = String1;
    v15 = _wcsicmp(v14, v13) == 0;
    if ( v94 >= 8 )
      operator delete(String1);
    if ( v15 )
    {
      while ( 1 )
      {
        v16 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v17 = v16;
        if ( v16 )
          break;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v94 = 7LL;
        v93 = 0LL;
        LOWORD(String1) = 0;
        std::wstring::_Copy(&String1);
        v18 = &String1;
        if ( v94 >= 8 )
          v18 = String1;
        *(_OWORD *)v18 = *(_OWORD *)L"triggername";
        v18[4] = *(_DWORD *)L"ame";
        *((_WORD *)v18 + 10) = aTriggername[10];
        v93 = 11LL;
        v19 = &String1;
        if ( v94 >= 8 )
          v19 = String1;
        v19[11] = 0;
        v20 = (const wchar_t *)String2;
        if ( v97 >= 8 )
          v20 = String2[0];
        v21 = (const wchar_t *)&String1;
        if ( v94 >= 8 )
          v21 = String1;
        v22 = _wcsicmp(v21, v20) == 0;
        if ( v94 >= 8 )
          operator delete(String1);
        v94 = 7LL;
        if ( v22 )
        {
          v93 = 0LL;
          LOWORD(String1) = 0;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1B5,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy((void **)&String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v24;
          }
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              v29 = (void **)((char *)this + 208);
              if ( (wchar_t **)((char *)this + 208) != &String1 )
              {
                if ( *((_QWORD *)this + 29) >= 8uLL )
                  operator delete(*v29);
                *((_QWORD *)this + 29) = 7LL;
                *((_QWORD *)this + 28) = 0LL;
                *(_WORD *)v29 = 0;
                v30 = v94;
                if ( v94 >= 8 )
                {
                  *v29 = String1;
                  String1 = 0LL;
                }
                else
                {
                  std::char_traits<unsigned short>::move((char *)this + 208, &String1, v93 + 1);
                  v30 = v94;
                }
                *((_QWORD *)this + 28) = v93;
                *((_QWORD *)this + 29) = v30;
                v94 = 7LL;
                v93 = 0LL;
                LOWORD(String1) = 0;
              }
              if ( *((_QWORD *)this + 29) < 8uLL )
                v31 = (const wchar_t *)((char *)this + 208);
              else
                v31 = (const wchar_t *)*v29;
              if ( _wcsicmp(v31, L"TelClientSynthetic.__metadata") )
              {
                if ( *((_QWORD *)this + 29) >= 8uLL )
                  v29 = (void **)*v29;
                if ( !_wcsicmp((const wchar_t *)v29, L"TelClientSynthetic.__model") )
                  v8 = 1;
              }
              else
              {
                *((_BYTE *)this + 204) = 1;
              }
            }
          }
          else
          {
            v26 = (void **)((char *)this + 64);
            if ( (wchar_t **)((char *)this + 64) != &String1 )
            {
              if ( *((_QWORD *)this + 11) >= 8uLL )
                operator delete(*v26);
              *((_QWORD *)this + 11) = 7LL;
              *((_QWORD *)this + 10) = 0LL;
              *(_WORD *)v26 = 0;
              v27 = v94;
              if ( v94 >= 8 )
              {
                *v26 = String1;
                String1 = 0LL;
              }
              else
              {
                std::char_traits<unsigned short>::move((char *)this + 64, &String1, v93 + 1);
                v27 = v94;
              }
              *((_QWORD *)this + 10) = v93;
              *((_QWORD *)this + 11) = v27;
              v94 = 7LL;
              v93 = 0LL;
              LOWORD(String1) = 0;
            }
            if ( *((_QWORD *)this + 11) < 8uLL )
              v28 = (const wchar_t *)((char *)this + 64);
            else
              v28 = (const wchar_t *)*v26;
            if ( _wcsicmp(v28, L"TelClientSynthetic.__metadata") )
            {
              if ( *((_QWORD *)this + 11) >= 8uLL )
                v26 = (void **)*v26;
              if ( !_wcsicmp((const wchar_t *)v26, L"TelClientSynthetic.__model") )
                v85 = 1;
            }
            else
            {
              *((_BYTE *)this + 56) = 1;
            }
          }
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1D4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy((void **)&String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v33;
          }
          goto LABEL_141;
        }
        v93 = 0LL;
        LOWORD(String1) = 0;
        std::wstring::_Copy(&String1);
        v34 = &String1;
        if ( v94 >= 8 )
          v34 = String1;
        *v34 = *(_OWORD *)L"propertyselector";
        v34[1] = *(_OWORD *)L"selector";
        v93 = 16LL;
        v35 = &String1;
        if ( v94 >= 8 )
          v35 = String1;
        v35[16] = 0;
        v36 = (const wchar_t *)String2;
        if ( v97 >= 8 )
          v36 = String2[0];
        v37 = (const wchar_t *)&String1;
        if ( v94 >= 8 )
          v37 = String1;
        v38 = _wcsicmp(v37, v36) == 0;
        if ( v94 >= 8 )
          operator delete(String1);
        if ( v38 )
        {
          v39 = Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector(this, a2, a3, v6);
          v41 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1D8,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v41;
          }
          if ( v6 )
          {
            if ( v6 == 1 && v8 )
              *((_BYTE *)this + 205) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(
                                         v40,
                                         (char *)this + 248);
          }
          else if ( v85 )
          {
            *((_BYTE *)this + 57) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(v40, (char *)this + 104);
          }
          ++v87;
        }
        else
        {
          v94 = 7LL;
          String1 = *(wchar_t **)L"bitmask";
          v90 = *(_DWORD *)L"ask";
          v91 = aBitmask[6];
          v93 = 7LL;
          v92 = 0;
          v42 = (const wchar_t *)String2;
          if ( v97 >= 8 )
            v42 = String2[0];
          v43 = _wcsicmp((const wchar_t *)&String1, v42) == 0;
          if ( v94 >= 8 )
            operator delete(String1);
          if ( v43 )
          {
            v93 = 0LL;
            v94 = 0LL;
            std::wstring::_Tidy((void **)&String1, 0, 0LL);
            v44 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1E8,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v45;
            }
            if ( v6 )
            {
              if ( v6 != 1 )
                goto LABEL_96;
              v46 = (char *)this + 272;
            }
            else
            {
              v46 = (char *)this + 128;
            }
            std::wstring::operator=(v46, &String1);
LABEL_96:
            v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v48 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1F3,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v47);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v48;
            }
            std::wstring::_Tidy((void **)&String1, 1, 0LL);
          }
          else
          {
            v94 = 7LL;
            v93 = 0LL;
            LOWORD(String1) = 0;
            std::wstring::_Copy(&String1);
            v49 = &String1;
            if ( v94 >= 8 )
              v49 = String1;
            *(_OWORD *)v49 = *(_OWORD *)L"mathoperation";
            v49[2] = *(_QWORD *)L"ation";
            *((_WORD *)v49 + 12) = aMathoperation[12];
            v93 = 13LL;
            v50 = &String1;
            if ( v94 >= 8 )
              v50 = String1;
            v50[13] = 0;
            v51 = (const wchar_t *)String2;
            if ( v97 >= 8 )
              v51 = String2[0];
            v52 = (const wchar_t *)&String1;
            if ( v94 >= 8 )
              v52 = String1;
            v53 = _wcsicmp(v52, v51) == 0;
            if ( v94 >= 8 )
              operator delete(String1);
            v94 = 7LL;
            if ( v53 )
            {
              v93 = 0LL;
              LOWORD(String1) = 0;
              v54 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
              v55 = v54;
              if ( v54 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x1F8,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                  (const char *)(unsigned int)v54);
                std::wstring::_Tidy((void **)&String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v55;
              }
              if ( v6 )
              {
                if ( v6 == 1 )
                {
                  v56 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation((wchar_t *)&String1);
                  ++v86;
                  goto LABEL_116;
                }
              }
              else
              {
                v56 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation((wchar_t *)&String1);
                ++v7;
LABEL_116:
                if ( v56 < 0 )
                {
                  if ( a3 )
                  {
                    std::wstring::c_str(&String1);
                    v81 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v81, 4004LL);
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x20B,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy((void **)&String1, 1, 0LL);
                  std::wstring::_Tidy((void **)String2, 1, 0LL);
                  return 2147944010LL;
                }
              }
              v57 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v58 = v57;
              if ( v57 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x20D,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                  (const char *)(unsigned int)v57);
                std::wstring::_Tidy((void **)&String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v58;
              }
              goto LABEL_141;
            }
            v93 = 0LL;
            LOWORD(String1) = 0;
            std::wstring::_Copy(&String1);
            v59 = &String1;
            if ( v94 >= 8 )
              v59 = String1;
            *v59 = *(_OWORD *)L"constant";
            v93 = 8LL;
            v60 = &String1;
            if ( v94 >= 8 )
              v60 = String1;
            v60[8] = 0;
            v61 = (const wchar_t *)String2;
            if ( v97 >= 8 )
              v61 = String2[0];
            v62 = (const wchar_t *)&String1;
            if ( v94 >= 8 )
              v62 = String1;
            v63 = _wcsicmp(v62, v61) == 0;
            if ( v94 >= 8 )
              operator delete(String1);
            if ( !v63 )
            {
              if ( a3 )
              {
                std::wstring::c_str(String2);
                v82 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v82, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x229,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v94 = 7LL;
            v93 = 0LL;
            LOWORD(String1) = 0;
            v64 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
            v65 = v64;
            if ( v64 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x212,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v64);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v65;
            }
            if ( v6 )
            {
              if ( v6 == 1 )
              {
                std::wstring::operator=((char *)this + 312, &String1);
                ++v86;
              }
            }
            else
            {
              std::wstring::operator=((char *)this + 168, &String1);
              ++v7;
            }
            v66 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v67 = v66;
            if ( v66 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x21F,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v66);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v67;
            }
LABEL_141:
            if ( v94 >= 8 )
              operator delete(String1);
          }
        }
      }
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024270 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x22D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)v16);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v17;
      }
      if ( ++v6 > 2 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *CurrentFilePosition, 4005LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x236,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
    }
    else
    {
      v94 = 7LL;
      v93 = 0LL;
      LOWORD(String1) = 0;
      std::wstring::_Copy(&String1);
      v69 = &String1;
      if ( v94 >= 8 )
        v69 = String1;
      *(_OWORD *)v69 = *(_OWORD *)L"operation";
      v69[8] = aOperation[8];
      v93 = 9LL;
      v70 = &String1;
      if ( v94 >= 8 )
        v70 = String1;
      v70[9] = 0;
      v71 = (const wchar_t *)String2;
      if ( v97 >= 8 )
        v71 = String2[0];
      v72 = (const wchar_t *)&String1;
      if ( v94 >= 8 )
        v72 = String1;
      v73 = _wcsicmp(v72, v71) == 0;
      if ( v94 >= 8 )
        operator delete(String1);
      if ( !v73 )
      {
        if ( a3 )
        {
          std::wstring::c_str(String2);
          v84 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v84, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x254,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v94 = 7LL;
      v93 = 0LL;
      LOWORD(String1) = 0;
      v74 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
      v75 = v74;
      if ( v74 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x23C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v74);
        std::wstring::_Tidy((void **)&String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v75;
      }
      if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)&String1) < 0 )
      {
        if ( a3 )
        {
          std::wstring::c_str(&String1);
          v83 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v83, 4006LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x246,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)&String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v76 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v77 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x248,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v76);
        std::wstring::_Tidy((void **)&String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v77;
      }
      ++v80;
      if ( v94 >= 8 )
        operator delete(String1);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v87 == 2 && v80 == 1 )
    {
      if ( (v7 & 0xFFFFFFFD) != 0 || (v86 & 0xFFFFFFFD) != 0 )
      {
        if ( a3 )
        {
          v78 = (_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *v78, 4008LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x26C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      else
      {
        if ( v97 >= 8 )
          operator delete(String2[0]);
        v97 = 7LL;
        result = 0LL;
        v96 = 0LL;
        LOWORD(String2[0]) = 0;
      }
    }
    else
    {
      if ( a3 )
      {
        v79 = (_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *v79, 4007LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x262,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return 2147944010LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x259,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    return v10;
  }
  return result;
}
