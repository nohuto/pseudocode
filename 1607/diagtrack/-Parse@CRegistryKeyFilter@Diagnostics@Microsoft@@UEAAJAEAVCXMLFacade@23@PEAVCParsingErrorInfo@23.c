/*
 * XREFs of ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E9A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800E8BD4 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800E8F2C (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::Parse(
        Microsoft::Diagnostics::CRegistryKeyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r13d
  int v8; // r12d
  unsigned int Element; // ebx
  const char *v10; // r9
  int *v11; // rcx
  bool v12; // bl
  int InnerText; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  _DWORD *CurrentFilePosition; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int *v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  unsigned int *v35; // rbx
  int v36; // ecx
  int v37; // eax
  unsigned int v38; // ebx
  _DWORD *v39; // rax
  int *v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // eax
  unsigned int v45; // ebx
  int *v46; // rcx
  bool v47; // bl
  int v48; // eax
  unsigned int v49; // ebx
  _DWORD *v50; // rax
  int v51; // eax
  unsigned int v52; // ebx
  _DWORD *v53; // rax
  _DWORD *v54; // rax
  int v55; // [rsp+30h] [rbp-98h] BYREF
  int v56; // [rsp+38h] [rbp-90h]
  int v57; // [rsp+3Ch] [rbp-8Ch]
  __int64 v58; // [rsp+40h] [rbp-88h]
  int v59[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v60; // [rsp+58h] [rbp-70h]
  unsigned __int64 v61; // [rsp+60h] [rbp-68h]
  _QWORD v62[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v58 = -2LL;
  v56 = 0;
  v6 = 0;
  v7 = 0;
  v57 = 0;
  v8 = 0;
  v55 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v62[3] = 7LL;
      v62[2] = 0LL;
      LOWORD(v62[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v62);
      std::wstring::wstring((char *)v59, (char *)L"hive");
      v11 = v59;
      if ( v61 >= 8 )
        v11 = *(int **)v59;
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(v59, 1, 0LL);
      if ( v12 )
      {
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(v59[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v59);
        v14 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x109,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v59, 1, 0LL);
          std::wstring::_Tidy(v62, 1, 0LL);
          return v14;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((__int64)v59, 0, (_QWORD *)this + 7) < 0 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v55);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4030LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v59, 1, 0LL);
          std::wstring::_Tidy(v62, 1, 0LL);
          return 2147944010LL;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x115,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy(v59, 1, 0LL);
          std::wstring::_Tidy(v62, 1, 0LL);
          return v18;
        }
        ++v56;
LABEL_65:
        std::wstring::_Tidy(v59, 1, 0LL);
        goto LABEL_66;
      }
      std::wstring::wstring((char *)v59, (char *)L"keyname");
      v19 = v59;
      if ( v61 >= 8 )
        v19 = *(int **)v59;
      v20 = (unsigned int)_o__wcsicmp(v19) == 0;
      std::wstring::_Tidy(v59, 1, 0LL);
      if ( v20 )
      {
        v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 64);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy(v62, 1, 0LL);
          return v22;
        }
        v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy(v62, 1, 0LL);
          return v24;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((char *)v59, (char *)L"valuename");
        v25 = v59;
        if ( v61 >= 8 )
          v25 = *(int **)v59;
        v26 = (unsigned int)_o__wcsicmp(v25) == 0;
        std::wstring::_Tidy(v59, 1, 0LL);
        if ( v26 )
        {
          v27 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 96);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x122,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy(v62, 1, 0LL);
            return v28;
          }
          v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x123,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy(v62, 1, 0LL);
            return v30;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring((char *)v59, (char *)L"valuetype");
          v31 = v59;
          if ( v61 >= 8 )
            v31 = *(int **)v59;
          v32 = (unsigned int)_o__wcsicmp(v31) == 0;
          std::wstring::_Tidy(v59, 1, 0LL);
          if ( v32 )
          {
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(v59[0]) = 0;
            v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v59);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return v34;
            }
            v35 = (unsigned int *)((char *)this + 128);
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToRegistryType((__int64)v59, (_DWORD *)this + 32) < 0
              || *v35 > 0xB
              || (v36 = 2075, !_bittest(&v36, *v35)) )
            {
              if ( a3 )
              {
                v39 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v55);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v39, 4031LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x133,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return 2147944010LL;
            }
            v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v38 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x135,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v37);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return v38;
            }
            ++v57;
            goto LABEL_65;
          }
          std::wstring::wstring((char *)v59, (char *)L"value");
          v40 = v59;
          if ( v61 >= 8 )
            v40 = *(int **)v59;
          v41 = (unsigned int)_o__wcsicmp(v40) == 0;
          std::wstring::_Tidy(v59, 1, 0LL);
          if ( !v41 )
          {
            std::wstring::wstring((char *)v59, (char *)L"operation");
            v46 = v59;
            if ( v61 >= 8 )
              v46 = *(int **)v59;
            v47 = (unsigned int)_o__wcsicmp(v46) == 0;
            std::wstring::_Tidy(v59, 1, 0LL);
            if ( !v47 )
            {
              if ( a3 )
              {
                v53 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v55);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v53, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x159,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return 2147944010LL;
            }
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(v59[0]) = 0;
            v48 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v59);
            v49 = v48;
            if ( v48 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x143,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v48);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return v49;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(v59, (_DWORD *)this + 33) < 0 )
            {
              if ( a3 )
              {
                v50 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v55);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v50, 4032LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x14B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return 2147944010LL;
            }
            v51 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v52 = v51;
            if ( v51 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x14D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v51);
              std::wstring::_Tidy(v59, 1, 0LL);
              std::wstring::_Tidy(v62, 1, 0LL);
              return v52;
            }
            ++v55;
            goto LABEL_65;
          }
          v42 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy(v62, 1, 0LL);
            return v43;
          }
          v44 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v45 = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v44);
            std::wstring::_Tidy(v62, 1, 0LL);
            return v45;
          }
          ++v8;
        }
      }
LABEL_66:
      std::wstring::_Tidy(v62, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v56 == 1 && v6 == 1 && v7 == 1 && v57 == 1 && v8 == 1 && v55 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v54 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v55);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v54, 4033LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x168,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
                           v10);
  }
  return result;
}
