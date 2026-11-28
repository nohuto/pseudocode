/*
 * XREFs of ?Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801423A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x180136DC8 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18013CDE0 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1801415B4 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilterDef::Parse(
        Microsoft::Diagnostics::CTelemetryProtocolFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  _QWORD *v8; // rdx
  const void **v9; // rcx
  bool v10; // bl
  char **v11; // rbx
  int InnerText; // eax
  unsigned int v13; // r14d
  __int64 result; // rax
  char *v15; // rcx
  Microsoft::Diagnostics::CTelemetryProtocolFilterDef *v16; // rcx
  Microsoft::Diagnostics::CTelemetryProtocolFilterDef *v17; // rcx
  _DWORD *CurrentFilePosition; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r12d
  int v22; // r14d
  _QWORD *v23; // rdx
  const void **v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // r13d
  _QWORD *v31; // rdx
  const void **v32; // rcx
  bool v33; // bl
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  _QWORD *v38; // rdx
  const void **v39; // rcx
  bool v40; // bl
  int v41; // eax
  unsigned int v42; // ebx
  _DWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  _QWORD *v46; // rdx
  const void **v47; // rcx
  bool v48; // bl
  int v49; // eax
  unsigned int v50; // ebx
  _DWORD *v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  _DWORD *v54; // rax
  _DWORD *v55; // rax
  int v56; // [rsp+30h] [rbp-A8h] BYREF
  int v57; // [rsp+38h] [rbp-A0h]
  int v58; // [rsp+3Ch] [rbp-9Ch]
  __int64 v59; // [rsp+40h] [rbp-98h]
  _BYTE v60[16]; // [rsp+48h] [rbp-90h] BYREF
  const void *Src[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v62; // [rsp+68h] [rbp-70h]
  unsigned __int64 v63; // [rsp+70h] [rbp-68h]
  _QWORD v64[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v65; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v59 = -2LL;
  try
  {
    v21 = 0;
    v30 = 0;
    v57 = 0;
    v58 = 0;
    v22 = 0;
    v56 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v64[2] = 0LL;
      v65 = 7LL;
      LOWORD(v64[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v64);
      std::wstring::wstring(Src, L"section");
      v8 = v64;
      if ( v65 >= 8 )
        v8 = (_QWORD *)v64[0];
      v9 = Src;
      if ( v63 >= 8 )
        v9 = (const void **)Src[0];
      v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v10 )
      {
        v11 = (char **)((char *)this + 40);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 40);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v64);
          return v13;
        }
        if ( *((_QWORD *)this + 8) < 8uLL )
          v15 = (char *)this + 40;
        else
          v15 = *v11;
        if ( (unsigned int)_o__wcsicmp(v15, L"ctrl") )
        {
          v16 = *((_QWORD *)this + 8) < 8uLL
              ? (Microsoft::Diagnostics::CTelemetryProtocolFilterDef *)((char *)this + 40)
              : (Microsoft::Diagnostics::CTelemetryProtocolFilterDef *)*v11;
          if ( (unsigned int)_o__wcsicmp(v16, L"os") )
          {
            v17 = *((_QWORD *)this + 8) < 8uLL
                ? (Microsoft::Diagnostics::CTelemetryProtocolFilterDef *)((char *)this + 40)
                : (Microsoft::Diagnostics::CTelemetryProtocolFilterDef *)*v11;
            if ( (unsigned int)_o__wcsicmp(v17, L"hw") )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4083LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v64);
              return 2147944010LL;
            }
          }
        }
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xB7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate_only((__int64)v64);
          return v20;
        }
        ++v21;
        v22 = v56;
      }
      else
      {
        std::wstring::wstring(Src, L"property");
        v23 = v64;
        if ( v65 >= 8 )
          v23 = (_QWORD *)v64[0];
        v24 = Src;
        if ( v63 >= 8 )
          v24 = (const void **)Src[0];
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v25 )
        {
          v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 72);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xBD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate_only((__int64)v64);
            return v27;
          }
          v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xBE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v28);
            std::wstring::_Tidy_deallocate_only((__int64)v64);
            return v29;
          }
          ++v30;
        }
        else
        {
          std::wstring::wstring(Src, L"value");
          v31 = v64;
          if ( v65 >= 8 )
            v31 = (_QWORD *)v64[0];
          v32 = Src;
          if ( v63 >= 8 )
            v32 = (const void **)Src[0];
          v33 = (unsigned int)_o__wcsicmp(v32, v31) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v33 )
          {
            v62 = 0LL;
            v63 = 7LL;
            LOWORD(Src[0]) = 0;
            v34 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v64);
              return v35;
            }
            v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v64);
              return v37;
            }
            std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
              (__int64)this + 112,
              (__int64)v60,
              Src);
            ++v57;
          }
          else
          {
            std::wstring::wstring(Src, L"operation");
            v38 = v64;
            if ( v65 >= 8 )
              v38 = (_QWORD *)v64[0];
            v39 = Src;
            if ( v63 >= 8 )
              v39 = (const void **)Src[0];
            v40 = (unsigned int)_o__wcsicmp(v39, v38) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( v40 )
            {
              v62 = 0LL;
              v63 = 7LL;
              LOWORD(Src[0]) = 0;
              v41 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
              v42 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xD0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v41);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return v42;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(Src, (_DWORD *)this + 26) < 0 )
              {
                if ( a3 )
                {
                  v43 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v43, 4084LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return 2147944010LL;
              }
              v44 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xDA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return v45;
              }
              ++v58;
            }
            else
            {
              std::wstring::wstring(Src, L"type");
              v46 = v64;
              if ( v65 >= 8 )
                v46 = (_QWORD *)v64[0];
              v47 = Src;
              if ( v63 >= 8 )
                v47 = (const void **)Src[0];
              v48 = (unsigned int)_o__wcsicmp(v47, v46) == 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( !v48 )
              {
                if ( a3 )
                {
                  v54 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v54, 4000LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return 2147944010LL;
              }
              v62 = 0LL;
              v63 = 7LL;
              LOWORD(Src[0]) = 0;
              v49 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
              v50 = v49;
              if ( v49 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xE1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v49);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return v50;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(Src, (_DWORD *)this + 44) < 0 )
              {
                if ( a3 )
                {
                  v51 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v51, 4085LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return 2147944010LL;
              }
              v52 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v53 = v52;
              if ( v52 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xEB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v52);
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                std::wstring::_Tidy_deallocate_only((__int64)v64);
                return v53;
              }
              v56 = ++v22;
            }
          }
          std::wstring::_Tidy_deallocate_only((__int64)Src);
        }
      }
      std::wstring::_Tidy_deallocate_only((__int64)v64);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v21 == 1 && v30 == 1 && v57 && v58 == 1 && v22 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v55 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v55, 4086LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x106,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                           v7);
  }
  return result;
}
