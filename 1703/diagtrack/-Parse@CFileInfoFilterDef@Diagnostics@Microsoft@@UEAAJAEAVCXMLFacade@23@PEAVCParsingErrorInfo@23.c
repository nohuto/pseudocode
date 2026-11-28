/*
 * XREFs of ?Parse@CFileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA21C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x180136DC8 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18013B890 (--$emplace@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::Parse(
        Microsoft::Diagnostics::CFileInfoFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r13d
  int v8; // r12d
  bool v9; // bl
  char v10; // al
  unsigned int Element; // eax
  unsigned int v12; // ebx
  const void **v13; // rdx
  int *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // eax
  unsigned int v21; // ebx
  const void **v22; // rdx
  int *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  const void **v29; // rdx
  int *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v35; // eax
  unsigned int v36; // ebx
  const void **v37; // rdx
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
  int v50[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-98h]
  unsigned __int64 v52; // [rsp+68h] [rbp-90h]
  const void *Src[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v54; // [rsp+88h] [rbp-70h]
  _QWORD v55[4]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v48 = -2LL;
  try
  {
    v6 = 0;
    v47 = 0;
    v7 = 0;
    v8 = 0;
    v55[2] = 0LL;
    v55[3] = 7LL;
    LOWORD(v55[0]) = 0;
    std::wstring::wstring(Src, L"treatnotexistsassuccess");
    std::wstring::wstring((const void **)v50, &pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v50, Src, v55) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v50);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    v10 = 0;
    if ( v9 )
      v10 = Microsoft::Diagnostics::Utils::String::ToBool(v55);
    *((_BYTE *)this + 144) = v10;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      Src[2] = 0LL;
      v54 = 7LL;
      LOWORD(Src[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, Src);
      std::wstring::wstring((const void **)v50, L"filename");
      v13 = Src;
      if ( v54 >= 8 )
        v13 = (const void **)Src[0];
      v14 = v50;
      if ( v52 >= 8 )
        v14 = *(int **)v50;
      v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)v50);
      if ( v15 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 40);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v55);
          return v17;
        }
        v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v55);
          return v21;
        }
        ++v6;
      }
      else
      {
        std::wstring::wstring((const void **)v50, L"value");
        v22 = Src;
        if ( v54 >= 8 )
          v22 = (const void **)Src[0];
        v23 = v50;
        if ( v52 >= 8 )
          v23 = *(int **)v50;
        v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        if ( v24 )
        {
          v51 = 0LL;
          v52 = 7LL;
          LOWORD(v50[0]) = 0;
          v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v50);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate_only((__int64)v50);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v55);
            return v26;
          }
          v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate_only((__int64)v50);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v55);
            return v28;
          }
          std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring &>(
            (__int64)this + 72,
            (__int64)v49,
            (const void **)v50);
          ++v47;
        }
        else
        {
          std::wstring::wstring((const void **)v50, L"property");
          v29 = Src;
          if ( v54 >= 8 )
            v29 = (const void **)Src[0];
          v30 = v50;
          if ( v52 >= 8 )
            v30 = *(int **)v50;
          v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          if ( v31 )
          {
            v51 = 0LL;
            v52 = 7LL;
            LOWORD(v50[0]) = 0;
            v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v50);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xB1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return v33;
            }
            if ( (*(int (__fastcall **)(Microsoft::Diagnostics::CFileInfoFilterDef *, int *, char *))(*(_QWORD *)this + 32LL))(
                   this,
                   v50,
                   (char *)this + 136) < 0 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4012LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return 2147944010LL;
            }
            v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xBB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return v36;
            }
            ++v7;
          }
          else
          {
            std::wstring::wstring((const void **)v50, L"operation");
            v37 = Src;
            if ( v54 >= 8 )
              v37 = (const void **)Src[0];
            v38 = v50;
            if ( v52 >= 8 )
              v38 = *(int **)v50;
            v39 = (unsigned int)_o__wcsicmp(v38, v37) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)v50);
            if ( !v39 )
            {
              if ( a3 )
              {
                v45 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v45, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return 2147944010LL;
            }
            v51 = 0LL;
            v52 = 7LL;
            LOWORD(v50[0]) = 0;
            v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v50);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return v41;
            }
            if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(v50, (_DWORD *)this + 35) < 0 )
            {
              if ( a3 )
              {
                v42 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v42, 4013LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return 2147944010LL;
            }
            v43 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v44 = v43;
            if ( v43 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xCC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v43);
              std::wstring::_Tidy_deallocate_only((__int64)v50);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v55);
              return v44;
            }
            ++v8;
          }
        }
        std::wstring::_Tidy_deallocate_only((__int64)v50);
      }
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 && v47 && v7 == 1 && v8 == 1 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)v55);
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v46 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v47);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v46, 4014LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v55);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate_only((__int64)v55);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           v18);
  }
  return result;
}
