/*
 * XREFs of ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180052A10
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180056EF0 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180071060 (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800768A0 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::Parse(
        Microsoft::Diagnostics::CRegistryKeyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r13d
  int v7; // r12d
  int v8; // r15d
  unsigned int Element; // edi
  const wchar_t *v10; // rdx
  bool v11; // di
  int InnerText; // eax
  unsigned int v13; // edi
  wil *v14; // rcx
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // edi
  const wchar_t *v18; // rdx
  bool v19; // di
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  _WORD *p_String1; // rcx
  _WORD *v25; // rax
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  bool v28; // di
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  _WORD *v33; // rcx
  _WORD *v34; // rax
  const wchar_t *v35; // rdx
  const wchar_t *v36; // rcx
  bool v37; // di
  int v38; // eax
  unsigned int v39; // edi
  unsigned int v40; // eax
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // edi
  const wchar_t *v44; // rdx
  bool v45; // di
  int v46; // eax
  unsigned int v47; // edi
  int v48; // eax
  unsigned int v49; // edi
  _WORD *v50; // rcx
  _WORD *v51; // rax
  const wchar_t *v52; // rdx
  const wchar_t *v53; // rcx
  bool v54; // di
  int v55; // eax
  unsigned int v56; // edi
  int v57; // eax
  unsigned int v58; // edi
  int v59; // [rsp+20h] [rbp-B8h]
  int v60; // [rsp+30h] [rbp-A8h]
  __int64 v61; // [rsp+30h] [rbp-A8h]
  __int64 v62; // [rsp+30h] [rbp-A8h]
  __int64 v63; // [rsp+30h] [rbp-A8h]
  __int64 v64; // [rsp+30h] [rbp-A8h]
  __int64 v65; // [rsp+30h] [rbp-A8h]
  unsigned int v66; // [rsp+30h] [rbp-A8h]
  int v67; // [rsp+38h] [rbp-A0h] BYREF
  int v68; // [rsp+40h] [rbp-98h]
  __int64 v69; // [rsp+48h] [rbp-90h]
  wchar_t *String1; // [rsp+50h] [rbp-88h] BYREF
  int v71; // [rsp+58h] [rbp-80h]
  wchar_t v72; // [rsp+5Ch] [rbp-7Ch]
  __int16 v73; // [rsp+5Eh] [rbp-7Ah]
  __int64 v74; // [rsp+60h] [rbp-78h]
  unsigned __int64 v75; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v77; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v69 = -2LL;
  v68 = 0;
  v67 = 0;
  v60 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v77 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v75 = 7LL;
      String1 = *(wchar_t **)L"hive";
      v74 = 4LL;
      LOWORD(v71) = 0;
      v10 = (const wchar_t *)String2;
      if ( v77 >= 8 )
        v10 = String2[0];
      v11 = _wcsicmp((const wchar_t *)&String1, v10) == 0;
      if ( v75 >= 8 )
        operator delete(String1);
      if ( v11 )
      {
        v75 = 7LL;
        v74 = 0LL;
        LOWORD(String1) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x109,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v13;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((wchar_t *)&String1) < 0 )
        {
          if ( a3 )
          {
            v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v61, 4030LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x112,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x115,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v17;
        }
        ++v68;
LABEL_95:
        if ( v75 >= 8 )
          operator delete(String1);
        goto LABEL_97;
      }
      v75 = 7LL;
      String1 = *(wchar_t **)L"keyname";
      v71 = *(_DWORD *)L"ame";
      v72 = aKeyname[6];
      v74 = 7LL;
      v73 = 0;
      v18 = (const wchar_t *)String2;
      if ( v77 >= 8 )
        v18 = String2[0];
      v19 = _wcsicmp((const wchar_t *)&String1, v18) == 0;
      if ( v75 >= 8 )
        operator delete(String1);
      if ( v19 )
      {
        v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 8);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v21;
        }
        v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v23;
        }
        ++v67;
      }
      else
      {
        v75 = 7LL;
        v74 = 0LL;
        LOWORD(String1) = 0;
        std::wstring::_Copy((const void **)&String1, 9uLL, 0LL);
        p_String1 = &String1;
        if ( v75 >= 8 )
          p_String1 = String1;
        *(_OWORD *)p_String1 = *(_OWORD *)L"valuename";
        p_String1[8] = aValuename[8];
        v74 = 9LL;
        v25 = &String1;
        if ( v75 >= 8 )
          v25 = String1;
        v25[9] = 0;
        v26 = (const wchar_t *)String2;
        if ( v77 >= 8 )
          v26 = String2[0];
        v27 = (const wchar_t *)&String1;
        if ( v75 >= 8 )
          v27 = String1;
        v28 = _wcsicmp(v27, v26) == 0;
        if ( v75 >= 8 )
          operator delete(String1);
        if ( v28 )
        {
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 12);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x122,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v30;
          }
          v31 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x123,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v32;
          }
          ++v60;
        }
        else
        {
          v75 = 7LL;
          v74 = 0LL;
          LOWORD(String1) = 0;
          std::wstring::_Copy((const void **)&String1, 9uLL, 0LL);
          v33 = &String1;
          if ( v75 >= 8 )
            v33 = String1;
          *(_OWORD *)v33 = *(_OWORD *)L"valuetype";
          v33[8] = aValuetype_0[8];
          v74 = 9LL;
          v34 = &String1;
          if ( v75 >= 8 )
            v34 = String1;
          v34[9] = 0;
          v35 = (const wchar_t *)String2;
          if ( v77 >= 8 )
            v35 = String2[0];
          v36 = (const wchar_t *)&String1;
          if ( v75 >= 8 )
            v36 = String1;
          v37 = _wcsicmp(v36, v35) == 0;
          if ( v75 >= 8 )
            operator delete(String1);
          if ( v37 )
          {
            v75 = 7LL;
            v74 = 0LL;
            LOWORD(String1) = 0;
            v38 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x12A,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v38);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v39;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToRegistryType((wchar_t *)&String1) < 0
              || (v40 = *((_DWORD *)this + 32), v40 > 0xB)
              || (v41 = 2075, !_bittest(&v41, v40)) )
            {
              if ( a3 )
              {
                v62 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v62, 4031LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x133,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v43 = v42;
            if ( v42 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x135,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v42);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v43;
            }
            ++v6;
            goto LABEL_95;
          }
          v75 = 7LL;
          String1 = *(wchar_t **)L"value";
          v71 = aValue[4];
          v74 = 5LL;
          v44 = (const wchar_t *)String2;
          if ( v77 >= 8 )
            v44 = String2[0];
          v45 = _wcsicmp((const wchar_t *)&String1, v44) == 0;
          if ( v75 >= 8 )
            operator delete(String1);
          if ( !v45 )
          {
            v75 = 7LL;
            v74 = 0LL;
            LOWORD(String1) = 0;
            std::wstring::_Copy((const void **)&String1, 9uLL, 0LL);
            v50 = &String1;
            if ( v75 >= 8 )
              v50 = String1;
            *(_OWORD *)v50 = *(_OWORD *)L"operation";
            v50[8] = aOperation[8];
            v74 = 9LL;
            v51 = &String1;
            if ( v75 >= 8 )
              v51 = String1;
            v51[9] = 0;
            v52 = (const wchar_t *)String2;
            if ( v77 >= 8 )
              v52 = String2[0];
            v53 = (const wchar_t *)&String1;
            if ( v75 >= 8 )
              v53 = String1;
            v54 = _wcsicmp(v53, v52) == 0;
            if ( v75 >= 8 )
              operator delete(String1);
            if ( !v54 )
            {
              if ( a3 )
              {
                std::wstring::c_str(String2);
                v64 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v64, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x159,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v75 = 7LL;
            v74 = 0LL;
            LOWORD(String1) = 0;
            v55 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
            v56 = v55;
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x143,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v55);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v56;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)&String1) < 0 )
            {
              if ( a3 )
              {
                std::wstring::c_str(&String1);
                v63 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v63, 4032LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x14B,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v57 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v58 = v57;
            if ( v57 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x14D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v57);
              std::wstring::_Tidy((void **)&String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v58;
            }
            ++v8;
            goto LABEL_95;
          }
          v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 17);
          v47 = v46;
          if ( v46 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x13B,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v46);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v47;
          }
          v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x13C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v49;
          }
          ++v7;
        }
      }
LABEL_97:
      if ( v77 >= 8 )
        operator delete(String2[0]);
    }
    v14 = (wil *)(Element + 0x80000000);
    if ( (int)v14 < 0 || Element == -2147024270 )
    {
      if ( v68 == 1 && v67 == 1 && v60 == 1 && v6 == 1 && v7 == 1 && v8 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v65 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v67);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v65, 4033LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x168,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x15E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    v66 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
      (const char *)v66,
      v59);
    return v66;
  }
  return result;
}
