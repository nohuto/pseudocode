/*
 * XREFs of ?Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x180135BAC (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4MathOperator@Filters@34@@Z @ 0x180136CF4 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x180136DC8 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18013CDE0 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0 (-ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilterDef::Parse(
        Microsoft::Diagnostics::CSinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  _QWORD *v8; // rdx
  const void **v9; // rcx
  bool v10; // bl
  char *v11; // rbx
  int InnerText; // eax
  unsigned int v13; // r14d
  __int64 result; // rax
  char *v15; // rcx
  char v16; // r13
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // r14d
  _QWORD *v20; // rdx
  const void **v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rdx
  const void **v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  _QWORD *v32; // rdx
  const void **v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // r12d
  _QWORD *v41; // rdx
  const void **v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  _QWORD *v48; // rdx
  const void **v49; // rcx
  bool v50; // bl
  int v51; // eax
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // ebx
  _QWORD *v55; // rdx
  const void **v56; // rcx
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
  const void *Src[2]; // [rsp+60h] [rbp-88h] BYREF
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
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v75[2] = 0LL;
      v76 = 7LL;
      LOWORD(v75[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v75);
      std::wstring::wstring(Src, L"triggername");
      v8 = v75;
      if ( v76 >= 8 )
        v8 = (_QWORD *)v75[0];
      v9 = Src;
      if ( v74 >= 8 )
        v9 = (const void **)Src[0];
      v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v10 )
      {
        v11 = (char *)this + 48;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 48);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x151,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          return v13;
        }
        if ( *((_QWORD *)this + 9) < 8uLL )
          v15 = (char *)this + 48;
        else
          v15 = *(char **)v11;
        if ( (unsigned int)_o__wcsicmp(v15, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 9) >= 8uLL )
            v11 = *(char **)v11;
          if ( !(unsigned int)_o__wcsicmp(v11, L"TelClientSynthetic.__model") )
            v16 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x15C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate_only((__int64)v75);
          return v18;
        }
        v19 = ++v66;
      }
      else
      {
        std::wstring::wstring(Src, L"propertyselector");
        v20 = v75;
        if ( v76 >= 8 )
          v20 = (_QWORD *)v75[0];
        v21 = Src;
        if ( v74 >= 8 )
          v21 = (const void **)Src[0];
        v22 = (unsigned int)_o__wcsicmp(v21, v20) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v22 )
        {
          v23 = Microsoft::Diagnostics::CSinglePropertyFilterDef::ParsePropertySelector(this, a2, a3);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x162,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate_only((__int64)v75);
            return v24;
          }
          if ( v16 )
            *((_BYTE *)this + 41) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((void ***)this + 11);
          ++v67;
        }
        else
        {
          std::wstring::wstring(Src, L"bitmask");
          v25 = v75;
          if ( v76 >= 8 )
            v25 = (_QWORD *)v75[0];
          v26 = Src;
          if ( v74 >= 8 )
            v26 = (const void **)Src[0];
          v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v27 )
          {
            v28 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 112);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              return v29;
            }
            v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              return v31;
            }
          }
          else
          {
            std::wstring::wstring(Src, L"mathoperation");
            v32 = v75;
            if ( v76 >= 8 )
              v32 = (_QWORD *)v75[0];
            v33 = Src;
            if ( v74 >= 8 )
              v33 = (const void **)Src[0];
            v34 = (unsigned int)_o__wcsicmp(v33, v32) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( v34 )
            {
              v73 = 0LL;
              v74 = 7LL;
              LOWORD(Src[0]) = 0;
              v35 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x173,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v35);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                return v36;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(Src, (_DWORD *)this + 36) < 0 )
              {
                if ( a3 )
                {
                  CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                    a3,
                    1100LL,
                    *(_QWORD *)CurrentFilePosition,
                    4073LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x17B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                return 2147944010LL;
              }
              v38 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v39 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x17D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v38);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v75);
                return v39;
              }
              ++v40;
LABEL_89:
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              goto LABEL_90;
            }
            std::wstring::wstring(Src, L"constant");
            v41 = v75;
            if ( v76 >= 8 )
              v41 = (_QWORD *)v75[0];
            v42 = Src;
            if ( v74 >= 8 )
              v42 = (const void **)Src[0];
            v43 = (unsigned int)_o__wcsicmp(v42, v41) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( !v43 )
            {
              std::wstring::wstring(Src, L"value");
              v48 = v75;
              if ( v76 >= 8 )
                v48 = (_QWORD *)v75[0];
              v49 = Src;
              if ( v74 >= 8 )
                v49 = (const void **)Src[0];
              v50 = (unsigned int)_o__wcsicmp(v49, v48) == 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( v50 )
              {
                v73 = 0LL;
                v74 = 7LL;
                LOWORD(Src[0]) = 0;
                v51 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
                v52 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x18B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v51);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return v52;
                }
                std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
                  (__int64)this + 192,
                  (__int64)v71,
                  Src);
                v53 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                v54 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x18F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v53);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return v54;
                }
                ++v68;
              }
              else
              {
                std::wstring::wstring(Src, L"operation");
                v55 = v75;
                if ( v76 >= 8 )
                  v55 = (_QWORD *)v75[0];
                v56 = Src;
                if ( v74 >= 8 )
                  v56 = (const void **)Src[0];
                v57 = (unsigned int)_o__wcsicmp(v56, v55) == 0;
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                if ( !v57 )
                {
                  if ( a3 )
                  {
                    v63 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v63, 4000LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1AC,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return 2147944010LL;
                }
                v73 = 0LL;
                v74 = 7LL;
                LOWORD(Src[0]) = 0;
                v58 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
                v59 = v58;
                if ( v58 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x196,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v58);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return v59;
                }
                if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(Src, (_DWORD *)this + 46) < 0 )
                {
                  if ( a3 )
                  {
                    v60 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v60, 4074LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x19E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return 2147944010LL;
                }
                v61 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                v62 = v61;
                if ( v61 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1A0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v61);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v75);
                  return v62;
                }
                ++v69;
              }
              goto LABEL_89;
            }
            v44 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 152);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x183,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              return v45;
            }
            v46 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x184,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy_deallocate_only((__int64)v75);
              return v47;
            }
            ++v40;
          }
        }
      }
LABEL_90:
      std::wstring::_Tidy_deallocate_only((__int64)v75);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v67 == 1 && v68 && v69 == 1 && v19 == 1 )
      {
        if ( (v40 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v64 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v64, 4076LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C3,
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
          v65 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v65, 4075LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                           v7);
  }
  return result;
}
