/*
 * XREFs of ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EBAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800E3474 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800E5778 (-ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA-AW4DataModelType@@AEAV-$vector@UPr.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EC624 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::Parse(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int *v8; // rcx
  bool v9; // bl
  char *v10; // rbx
  int InnerText; // eax
  unsigned int v12; // r14d
  __int64 result; // rax
  char *v14; // rcx
  char v15; // r13
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r14d
  int *v19; // rcx
  bool v20; // bl
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // r12d
  int *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  int *v44; // rcx
  bool v45; // bl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  int *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  _DWORD *v54; // rax
  int v55; // eax
  unsigned int v56; // ebx
  _DWORD *v57; // rax
  _DWORD *v58; // rax
  _DWORD *v59; // rax
  int v60; // [rsp+30h] [rbp-A8h] BYREF
  int v61; // [rsp+38h] [rbp-A0h]
  int v62; // [rsp+3Ch] [rbp-9Ch]
  int v63; // [rsp+40h] [rbp-98h]
  __int64 v64; // [rsp+48h] [rbp-90h]
  int v65[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v66; // [rsp+60h] [rbp-78h]
  unsigned __int64 v67; // [rsp+68h] [rbp-70h]
  _QWORD v68[4]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v64 = -2LL;
  try
  {
    v18 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v37 = 0;
    v15 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v68[3] = 7LL;
      v68[2] = 0LL;
      LOWORD(v68[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v68);
      std::wstring::wstring((char *)v65, (char *)L"triggername");
      v8 = v65;
      if ( v67 >= 8 )
        v8 = *(int **)v65;
      v9 = (unsigned int)_o__wcsicmp(v8) == 0;
      std::wstring::_Tidy(v65, 1, 0LL);
      if ( v9 )
      {
        v10 = (char *)this + 64;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 64);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v68, 1, 0LL);
          return v12;
        }
        if ( *((_QWORD *)this + 11) < 8uLL )
          v14 = (char *)this + 64;
        else
          v14 = *(char **)v10;
        if ( (unsigned int)_o__wcsicmp(v14) )
        {
          if ( *((_QWORD *)this + 11) >= 8uLL )
            v10 = *(char **)v10;
          if ( !(unsigned int)_o__wcsicmp(v10) )
            v15 = 1;
        }
        else
        {
          *((_BYTE *)this + 56) = 1;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x138,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy(v68, 1, 0LL);
          return v17;
        }
        v18 = ++v60;
      }
      else
      {
        std::wstring::wstring((char *)v65, (char *)L"propertyselector");
        v19 = v65;
        if ( v67 >= 8 )
          v19 = *(int **)v65;
        v20 = (unsigned int)_o__wcsicmp(v19) == 0;
        std::wstring::_Tidy(v65, 1, 0LL);
        if ( v20 )
        {
          v21 = Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(this, a2, a3);
          v23 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy(v68, 1, 0LL);
            return v23;
          }
          if ( v15 )
            *((_BYTE *)this + 57) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(v22, (__int64 *)this + 13);
          ++v61;
        }
        else
        {
          std::wstring::wstring((char *)v65, (char *)L"bitmask");
          v24 = v65;
          if ( v67 >= 8 )
            v24 = *(int **)v65;
          v25 = (unsigned int)_o__wcsicmp(v24) == 0;
          std::wstring::_Tidy(v65, 1, 0LL);
          if ( v25 )
          {
            v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 128);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x149,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v27;
            }
            v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x14A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy(v68, 1, 0LL);
              return v29;
            }
          }
          else
          {
            std::wstring::wstring((char *)v65, (char *)L"mathoperation");
            v30 = v65;
            if ( v67 >= 8 )
              v30 = *(int **)v65;
            v31 = (unsigned int)_o__wcsicmp(v30) == 0;
            std::wstring::_Tidy(v65, 1, 0LL);
            if ( v31 )
            {
              v67 = 7LL;
              v66 = 0LL;
              LOWORD(v65[0]) = 0;
              v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v65);
              v33 = v32;
              if ( v32 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x14F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v32);
                std::wstring::_Tidy(v65, 1, 0LL);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v33;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(v65, (_DWORD *)this + 40) < 0 )
              {
                if ( a3 )
                {
                  CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v60);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                    a3,
                    1100LL,
                    *(_QWORD *)CurrentFilePosition,
                    4073LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x157,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v65, 1, 0LL);
                std::wstring::_Tidy(v68, 1, 0LL);
                return 2147944010LL;
              }
              v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x159,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v35);
                std::wstring::_Tidy(v65, 1, 0LL);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v36;
              }
              ++v37;
LABEL_75:
              std::wstring::_Tidy(v65, 1, 0LL);
              goto LABEL_76;
            }
            std::wstring::wstring((char *)v65, (char *)L"constant");
            v38 = v65;
            if ( v67 >= 8 )
              v38 = *(int **)v65;
            v39 = (unsigned int)_o__wcsicmp(v38) == 0;
            std::wstring::_Tidy(v65, 1, 0LL);
            if ( v39 )
            {
              v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 168);
              v41 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x15F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v40);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v41;
              }
              v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v43 = v42;
              if ( v42 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x160,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v42);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v43;
              }
              ++v37;
            }
            else
            {
              std::wstring::wstring((char *)v65, (char *)L"value");
              v44 = v65;
              if ( v67 >= 8 )
                v44 = *(int **)v65;
              v45 = (unsigned int)_o__wcsicmp(v44) == 0;
              std::wstring::_Tidy(v65, 1, 0LL);
              if ( !v45 )
              {
                std::wstring::wstring((char *)v65, (char *)L"operation");
                v50 = v65;
                if ( v67 >= 8 )
                  v50 = *(int **)v65;
                v51 = (unsigned int)_o__wcsicmp(v50) == 0;
                std::wstring::_Tidy(v65, 1, 0LL);
                if ( !v51 )
                {
                  if ( a3 )
                  {
                    v57 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v60);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v57, 4000LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x184,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy(v68, 1, 0LL);
                  return 2147944010LL;
                }
                v67 = 7LL;
                v66 = 0LL;
                LOWORD(v65[0]) = 0;
                v52 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v65);
                v53 = v52;
                if ( v52 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x16E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v52);
                  std::wstring::_Tidy(v65, 1, 0LL);
                  std::wstring::_Tidy(v68, 1, 0LL);
                  return v53;
                }
                if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(v65, (_DWORD *)this + 50) < 0 )
                {
                  if ( a3 )
                  {
                    v54 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v60);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v54, 4074LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x176,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy(v65, 1, 0LL);
                  std::wstring::_Tidy(v68, 1, 0LL);
                  return 2147944010LL;
                }
                v55 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                v56 = v55;
                if ( v55 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x178,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v55);
                  std::wstring::_Tidy(v65, 1, 0LL);
                  std::wstring::_Tidy(v68, 1, 0LL);
                  return v56;
                }
                ++v63;
                goto LABEL_75;
              }
              v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 208);
              v47 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x166,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v46);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v47;
              }
              v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v49 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x167,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v48);
                std::wstring::_Tidy(v68, 1, 0LL);
                return v49;
              }
              ++v62;
            }
          }
        }
      }
LABEL_76:
      std::wstring::_Tidy(v68, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v61 == 1 && v62 == 1 && v63 == 1 && v18 == 1 )
      {
        if ( (v37 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v58 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v60);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v58, 4076LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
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
          v59 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v60);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v59, 4075LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x192,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x189,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                           v7);
  }
  return result;
}
