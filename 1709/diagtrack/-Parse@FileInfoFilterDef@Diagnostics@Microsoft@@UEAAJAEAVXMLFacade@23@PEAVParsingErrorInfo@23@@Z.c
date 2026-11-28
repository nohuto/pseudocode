/*
 * XREFs of ?Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FFE10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x1800FAF84 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FF9A8 (--$emplace@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::Parse(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r13d
  int v8; // r12d
  bool v9; // bl
  char v10; // al
  unsigned int Element; // eax
  unsigned int v12; // ebx
  const wchar_t *v13; // rdx
  int *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // eax
  unsigned int v21; // ebx
  const wchar_t *v22; // rdx
  int *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  int *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v35; // eax
  unsigned int v36; // ebx
  const wchar_t *v37; // rdx
  int *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  _DWORD *v42; // rax
  int v43; // eax
  unsigned int v44; // ebx
  _DWORD *v45; // rax
  _DWORD *v46; // rax
  int v47; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+38h] [rbp-C0h]
  _BYTE v49[16]; // [rsp+40h] [rbp-B8h] BYREF
  int v50[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-98h]
  unsigned __int64 v52; // [rsp+68h] [rbp-90h]
  _QWORD v53[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v54; // [rsp+88h] [rbp-70h]
  __int64 v55[2]; // [rsp+90h] [rbp-68h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v48 = -2LL;
  try
  {
    v6 = 0;
    v47 = 0;
    v7 = 0;
    v8 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v55[0]) = 0;
    std::wstring::wstring((char *)v53, L"treatnotexistsassuccess");
    std::wstring::wstring((char *)v50, &word_1801BC754);
    v9 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v50, v53, v55) != 1;
    std::wstring::_Tidy_deallocate((__int64)v50);
    std::wstring::_Tidy_deallocate((__int64)v53);
    v10 = 0;
    if ( v9 )
      v10 = Microsoft::Diagnostics::Utils::String::ToBool(v55);
    *((_BYTE *)this + 144) = v10;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      v53[2] = 0LL;
      v54 = 7LL;
      LOWORD(v53[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v53);
      std::wstring::wstring((char *)v50, L"filename");
      v13 = (const wchar_t *)v53;
      if ( v54 >= 8 )
        v13 = (const wchar_t *)v53[0];
      v14 = v50;
      if ( v52 >= 8 )
        v14 = *(int **)v50;
      v15 = _o__wcsicmp((const wchar_t *)v14, v13) == 0;
      std::wstring::_Tidy_deallocate((__int64)v50);
      if ( v15 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 40);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x99,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          return v17;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          return v21;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((char *)v50, L"value");
        v22 = (const wchar_t *)v53;
        if ( v54 >= 8 )
          v22 = (const wchar_t *)v53[0];
        v23 = v50;
        if ( v52 >= 8 )
          v23 = *(int **)v50;
        v24 = _o__wcsicmp((const wchar_t *)v23, v22) == 0;
        std::wstring::_Tidy_deallocate((__int64)v50);
        if ( v24 )
        {
          v51 = 0LL;
          v52 = 7LL;
          LOWORD(v50[0]) = 0;
          v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v50);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate((__int64)v50);
            std::wstring::_Tidy_deallocate((__int64)v53);
            std::wstring::_Tidy_deallocate((__int64)v55);
            return v26;
          }
          v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate((__int64)v50);
            std::wstring::_Tidy_deallocate((__int64)v53);
            std::wstring::_Tidy_deallocate((__int64)v55);
            return v28;
          }
          std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring &>(
            (__int64)this + 72,
            (__int64)v49);
          ++v47;
        }
        else
        {
          std::wstring::wstring((char *)v50, L"property");
          v29 = (const wchar_t *)v53;
          if ( v54 >= 8 )
            v29 = (const wchar_t *)v53[0];
          v30 = v50;
          if ( v52 >= 8 )
            v30 = *(int **)v50;
          v31 = _o__wcsicmp((const wchar_t *)v30, v29) == 0;
          std::wstring::_Tidy_deallocate((__int64)v50);
          if ( v31 )
          {
            v51 = 0LL;
            v52 = 7LL;
            LOWORD(v50[0]) = 0;
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v50);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xAC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return v33;
            }
            if ( (*(int (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, int *, char *))(*(_QWORD *)this + 32LL))(
                   this,
                   v50,
                   (char *)this + 136) < 0 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4012LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return 2147944010LL;
            }
            v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xB6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return v36;
            }
            ++v7;
          }
          else
          {
            std::wstring::wstring((char *)v50, L"operation");
            v37 = (const wchar_t *)v53;
            if ( v54 >= 8 )
              v37 = (const wchar_t *)v53[0];
            v38 = v50;
            if ( v52 >= 8 )
              v38 = *(int **)v50;
            v39 = _o__wcsicmp((const wchar_t *)v38, v37) == 0;
            std::wstring::_Tidy_deallocate((__int64)v50);
            if ( !v39 )
            {
              if ( a3 )
              {
                v45 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v45, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return 2147944010LL;
            }
            v51 = 0LL;
            v52 = 7LL;
            LOWORD(v50[0]) = 0;
            v40 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v50);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xBD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return v41;
            }
            if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(
                        (const wchar_t *)v50,
                        (_DWORD *)this + 35) < 0 )
            {
              if ( a3 )
              {
                v42 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v42, 4013LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return 2147944010LL;
            }
            v43 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v44 = v43;
            if ( v43 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v43);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)v53);
              std::wstring::_Tidy_deallocate((__int64)v55);
              return v44;
            }
            ++v8;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v50);
      }
      std::wstring::_Tidy_deallocate((__int64)v53);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 && v47 && v7 == 1 && v8 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)v55);
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v46 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v47);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v46, 4014LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v55);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v55);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           v18);
  }
  return result;
}
