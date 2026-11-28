/*
 * XREFs of ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180103960
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x1800F9E58 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4MathOperator@Filters@34@@Z @ 0x1800FAEB4 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x1800FAF84 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180100C10 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18010444C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::Parse(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  const wchar_t *v8; // rdx
  int *v9; // rcx
  bool v10; // bl
  const wchar_t *v11; // rbx
  int InnerText; // eax
  unsigned int v13; // r14d
  __int64 result; // rax
  const wchar_t *v15; // rcx
  char v16; // r13
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // r14d
  const wchar_t *v20; // rdx
  int *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  const wchar_t *v25; // rdx
  int *v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  const wchar_t *v32; // rdx
  int *v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // r12d
  const wchar_t *v41; // rdx
  int *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  const wchar_t *v48; // rdx
  int *v49; // rcx
  bool v50; // bl
  int v51; // eax
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // ebx
  const wchar_t *v55; // rdx
  int *v56; // rcx
  bool v57; // bl
  int v58; // eax
  unsigned int v59; // ebx
  _DWORD *v60; // rax
  int v61; // eax
  unsigned int v62; // ebx
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  _DWORD *v65; // rax
  int v66; // [rsp+30h] [rbp-B8h] BYREF
  int v67; // [rsp+38h] [rbp-B0h]
  int v68; // [rsp+3Ch] [rbp-ACh]
  int v69; // [rsp+40h] [rbp-A8h]
  __int64 v70; // [rsp+48h] [rbp-A0h]
  _BYTE v71[16]; // [rsp+50h] [rbp-98h] BYREF
  int v72[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v73; // [rsp+70h] [rbp-78h]
  unsigned __int64 v74; // [rsp+78h] [rbp-70h]
  _QWORD v75[3]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v76; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v70 = -2LL;
  try
  {
    v19 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v40 = 0;
    v16 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v75[2] = 0LL;
      v76 = 7LL;
      LOWORD(v75[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v75);
      std::wstring::wstring((char *)v72, L"triggername");
      v8 = (const wchar_t *)v75;
      if ( v76 >= 8 )
        v8 = (const wchar_t *)v75[0];
      v9 = v72;
      if ( v74 >= 8 )
        v9 = *(int **)v72;
      v10 = _o__wcsicmp((const wchar_t *)v9, v8) == 0;
      std::wstring::_Tidy_deallocate((__int64)v72);
      if ( v10 )
      {
        v11 = (const wchar_t *)((char *)this + 48);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 48);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x13C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v75);
          return v13;
        }
        v15 = (const wchar_t *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) >= 8uLL )
          v15 = *(const wchar_t **)v11;
        if ( _o__wcsicmp(v15, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 9) >= 8uLL )
            v11 = *(const wchar_t **)v11;
          if ( !_o__wcsicmp(v11, L"TelClientSynthetic.__model") )
            v16 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x147,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v75);
          return v18;
        }
        v19 = ++v66;
      }
      else
      {
        std::wstring::wstring((char *)v72, L"propertyselector");
        v20 = (const wchar_t *)v75;
        if ( v76 >= 8 )
          v20 = (const wchar_t *)v75[0];
        v21 = v72;
        if ( v74 >= 8 )
          v21 = *(int **)v72;
        v22 = _o__wcsicmp((const wchar_t *)v21, v20) == 0;
        std::wstring::_Tidy_deallocate((__int64)v72);
        if ( v22 )
        {
          v23 = Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(this, a2, a3);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x14D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate((__int64)v75);
            return v24;
          }
          if ( v16 )
            *((_BYTE *)this + 41) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((__int64 **)this + 11);
          ++v67;
        }
        else
        {
          std::wstring::wstring((char *)v72, L"bitmask");
          v25 = (const wchar_t *)v75;
          if ( v76 >= 8 )
            v25 = (const wchar_t *)v75[0];
          v26 = v72;
          if ( v74 >= 8 )
            v26 = *(int **)v72;
          v27 = _o__wcsicmp((const wchar_t *)v26, v25) == 0;
          std::wstring::_Tidy_deallocate((__int64)v72);
          if ( v27 )
          {
            v28 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 112);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x158,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v75);
              return v29;
            }
            v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x159,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)v75);
              return v31;
            }
          }
          else
          {
            std::wstring::wstring((char *)v72, L"mathoperation");
            v32 = (const wchar_t *)v75;
            if ( v76 >= 8 )
              v32 = (const wchar_t *)v75[0];
            v33 = v72;
            if ( v74 >= 8 )
              v33 = *(int **)v72;
            v34 = _o__wcsicmp((const wchar_t *)v33, v32) == 0;
            std::wstring::_Tidy_deallocate((__int64)v72);
            if ( v34 )
            {
              v73 = 0LL;
              v74 = 7LL;
              LOWORD(v72[0]) = 0;
              v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v72);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x15E,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v35);
                std::wstring::_Tidy_deallocate((__int64)v72);
                std::wstring::_Tidy_deallocate((__int64)v75);
                return v36;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                          (const wchar_t *)v72,
                          (_DWORD *)this + 36) < 0 )
              {
                if ( a3 )
                {
                  CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v66);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4073LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x166,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v72);
                std::wstring::_Tidy_deallocate((__int64)v75);
                return 2147944010LL;
              }
              v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v39 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x168,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v38);
                std::wstring::_Tidy_deallocate((__int64)v72);
                std::wstring::_Tidy_deallocate((__int64)v75);
                return v39;
              }
              ++v40;
LABEL_88:
              std::wstring::_Tidy_deallocate((__int64)v72);
              goto LABEL_89;
            }
            std::wstring::wstring((char *)v72, L"constant");
            v41 = (const wchar_t *)v75;
            if ( v76 >= 8 )
              v41 = (const wchar_t *)v75[0];
            v42 = v72;
            if ( v74 >= 8 )
              v42 = *(int **)v72;
            v43 = _o__wcsicmp((const wchar_t *)v42, v41) == 0;
            std::wstring::_Tidy_deallocate((__int64)v72);
            if ( !v43 )
            {
              std::wstring::wstring((char *)v72, L"value");
              v48 = (const wchar_t *)v75;
              if ( v76 >= 8 )
                v48 = (const wchar_t *)v75[0];
              v49 = v72;
              if ( v74 >= 8 )
                v49 = *(int **)v72;
              v50 = _o__wcsicmp((const wchar_t *)v49, v48) == 0;
              std::wstring::_Tidy_deallocate((__int64)v72);
              if ( v50 )
              {
                v73 = 0LL;
                v74 = 7LL;
                LOWORD(v72[0]) = 0;
                v51 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v72);
                v52 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x176,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v51);
                  std::wstring::_Tidy_deallocate((__int64)v72);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return v52;
                }
                std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
                  (__int64)this + 192,
                  (__int64)v71,
                  (__int64)v72);
                v53 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v54 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x17A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v53);
                  std::wstring::_Tidy_deallocate((__int64)v72);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return v54;
                }
                ++v68;
              }
              else
              {
                std::wstring::wstring((char *)v72, L"operation");
                v55 = (const wchar_t *)v75;
                if ( v76 >= 8 )
                  v55 = (const wchar_t *)v75[0];
                v56 = v72;
                if ( v74 >= 8 )
                  v56 = *(int **)v72;
                v57 = _o__wcsicmp((const wchar_t *)v56, v55) == 0;
                std::wstring::_Tidy_deallocate((__int64)v72);
                if ( !v57 )
                {
                  if ( a3 )
                  {
                    v63 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v66);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v63, 4000LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x197,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return 2147944010LL;
                }
                v73 = 0LL;
                v74 = 7LL;
                LOWORD(v72[0]) = 0;
                v58 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v72);
                v59 = v58;
                if ( v58 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x181,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v58);
                  std::wstring::_Tidy_deallocate((__int64)v72);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return v59;
                }
                if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(
                            (const wchar_t *)v72,
                            (_DWORD *)this + 46) < 0 )
                {
                  if ( a3 )
                  {
                    v60 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v66);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v60, 4074LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x189,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v72);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return 2147944010LL;
                }
                v61 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v62 = v61;
                if ( v61 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x18B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v61);
                  std::wstring::_Tidy_deallocate((__int64)v72);
                  std::wstring::_Tidy_deallocate((__int64)v75);
                  return v62;
                }
                ++v69;
              }
              goto LABEL_88;
            }
            v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 152);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy_deallocate((__int64)v75);
              return v45;
            }
            v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy_deallocate((__int64)v75);
              return v47;
            }
            ++v40;
          }
        }
      }
LABEL_89:
      std::wstring::_Tidy_deallocate((__int64)v75);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v67 == 1 && v68 && v69 == 1 && v19 == 1 )
      {
        if ( (v40 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v64 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v66);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v64, 4076LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AE,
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
          v65 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v66);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v65, 4075LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                           v7);
  }
  return result;
}
