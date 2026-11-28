/*
 * XREFs of ?Parse@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18017FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?CheckModuleExists@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x18017E5EC (-CheckModuleExists@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801899AC (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::Parse(
        Microsoft::Diagnostics::CGetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  unsigned __int16 *v6; // rdx
  Microsoft::Diagnostics::CGetProcessDumpActionDef *v7; // rcx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // r15d
  int v12; // esi
  int v13; // r12d
  int v14; // r13d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rdx
  const void **v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  unsigned int v22; // ebx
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
  int v37; // eax
  unsigned int v38; // ebx
  _QWORD *v39; // rdx
  const void **v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // eax
  unsigned int v45; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v47; // rax
  char v48; // [rsp+20h] [rbp-A8h]
  int v49; // [rsp+30h] [rbp-98h]
  _QWORD v50[2]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v51[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-68h]
  const void *Src[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v50[1] = -2LL;
  v50[0] = this;
  try
  {
    if ( dword_18024CA10 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 12LL) )
    {
      Init_thread_header(&dword_18024CA10);
      if ( dword_18024CA10 == -1 )
      {
        LODWORD(dword_18024CA14) = Microsoft::Diagnostics::CGetProcessDumpActionDef::CheckModuleExists(v7, v6);
        Init_thread_footer(&dword_18024CA10);
      }
    }
    v8 = (unsigned int)dword_18024CA14;
    if ( (int)dword_18024CA14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)dword_18024CA14);
      return v8;
    }
    v11 = 0;
    v12 = 0;
    v49 = 0;
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v51[2] = 0LL;
      v52 = 7LL;
      LOWORD(v51[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v51);
      v17 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x72,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v51);
        return v17;
      }
      std::wstring::wstring(Src, L"processname");
      v18 = v51;
      if ( v52 >= 8 )
        v18 = (_QWORD *)v51[0];
      v19 = Src;
      if ( v54 >= 8 )
        v19 = (const void **)Src[0];
      v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v20 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)(v50[0] + 72LL));
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x76,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v22;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v50[0] + 72LL));
        v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x79,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v24;
        }
        ++v11;
LABEL_41:
        v12 = v49;
        goto LABEL_52;
      }
      std::wstring::wstring(Src, L"processid");
      v25 = v51;
      if ( v52 >= 8 )
        v25 = (_QWORD *)v51[0];
      v26 = Src;
      if ( v54 >= 8 )
        v26 = (const void **)Src[0];
      v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v27 )
      {
        v28 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)(v50[0] + 136LL));
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x7F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v29;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v50[0] + 136LL));
        v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x82,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v31;
        }
        ++v13;
        goto LABEL_41;
      }
      std::wstring::wstring(Src, L"servicename");
      v32 = v51;
      if ( v52 >= 8 )
        v32 = (_QWORD *)v51[0];
      v33 = Src;
      if ( v54 >= 8 )
        v33 = (const void **)Src[0];
      v34 = (unsigned int)_o__wcsicmp(v33, v32) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v34 )
      {
        v35 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)(v50[0] + 104LL));
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x88,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v36;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v50[0] + 104LL));
        v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x8B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
          return v38;
        }
        ++v14;
        goto LABEL_41;
      }
      std::wstring::wstring(Src, L"type");
      v39 = v51;
      if ( v52 >= 8 )
        v39 = (_QWORD *)v51[0];
      v40 = Src;
      if ( v54 >= 8 )
        v40 = (const void **)Src[0];
      v41 = (unsigned int)_o__wcsicmp(v40, v39) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v41 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v50);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"getprocessdumpaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v51);
        return 2147944010LL;
      }
      Src[2] = 0LL;
      v54 = 7LL;
      LOWORD(Src[0]) = 0;
      v42 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v42);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v51);
        return v43;
      }
      *(_DWORD *)(v50[0] + 168LL) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(Src);
      v44 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x96,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v44);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v51);
        return v45;
      }
      v49 = ++v12;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
LABEL_52:
      std::wstring::_Tidy_deallocate_only((__int64)v51);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v12 == 1 && v11 + v13 + v14 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v47 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v50);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v47, 0xFB2u, v48);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v9);
  }
  return result;
}
