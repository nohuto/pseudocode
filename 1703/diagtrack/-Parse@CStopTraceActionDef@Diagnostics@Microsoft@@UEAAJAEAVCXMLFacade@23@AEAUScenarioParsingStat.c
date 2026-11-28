/*
 * XREFs of ?Parse@CStopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180187D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801486EC (-Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_stri.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CStopTraceActionDef::Parse(
        Microsoft::Diagnostics::CStopTraceActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  unsigned int Element; // eax
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 *v15; // rdx
  LPCOLESTR *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r15d
  __int64 *v23; // rdx
  LPCOLESTR *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  const OLECHAR *v28; // rcx
  HRESULT v29; // r14d
  LPCOLESTR *v30; // rbx
  __int64 *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r12d
  __int64 *CurrentFilePosition; // rax
  int v36; // eax
  unsigned int v37; // ebx
  __int64 *v38; // rax
  char v39; // [rsp+20h] [rbp-E8h]
  int v40; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+38h] [rbp-D0h]
  __int64 v42[2]; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v43; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v44; // [rsp+58h] [rbp-B0h]
  LPCOLESTR lpsz[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp-90h]
  __int64 v47[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v48[4]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v34 = 0;
    v22 = 0;
    v47[2] = 0LL;
    v47[3] = 7LL;
    LOWORD(v47[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v43 = 0LL;
      v44 = 7LL;
      LOWORD(v42[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v42);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x6E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v42);
        std::wstring::_Tidy_deallocate_only((__int64)v47);
        return v12;
      }
      std::wstring::wstring((const void **)lpsz, L"traceprofile");
      v15 = v42;
      if ( v44 >= 8 )
        v15 = (__int64 *)v42[0];
      v16 = lpsz;
      if ( v46 >= 8 )
        v16 = (LPCOLESTR *)lpsz[0];
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v47);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x72,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return v19;
        }
        v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x73,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return v21;
        }
        ++v22;
      }
      else
      {
        std::wstring::wstring((const void **)lpsz, L"traceprofilescenarioid");
        v23 = v42;
        if ( v44 >= 8 )
          v23 = (__int64 *)v42[0];
        v24 = lpsz;
        if ( v46 >= 8 )
          v24 = (LPCOLESTR *)lpsz[0];
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)lpsz);
        if ( !v25 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"stoptraceaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x91,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return 2147944010LL;
        }
        lpsz[2] = 0LL;
        v46 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x79,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return v27;
        }
        v28 = (const OLECHAR *)lpsz;
        if ( v46 >= 8 )
          v28 = lpsz[0];
        v29 = CLSIDFromString(v28, (LPCLSID)((char *)this + 72));
        if ( v29 < 0 )
        {
          if ( a4 )
          {
            v30 = lpsz;
            if ( v46 >= 8 )
              LOBYTE(v30) = lpsz[0];
            v31 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v31, 0xFF1u, (char)v30);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x82,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return (unsigned int)v29;
        }
        v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x85,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          return v33;
        }
        ++v34;
        std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      }
      std::wstring::_Tidy_deallocate_only((__int64)v42);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v34 == 1 && v22 == 1 )
      {
        v48[2] = 0LL;
        v48[3] = 15LL;
        LOBYTE(v48[0]) = 0;
        v36 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v47, v48, v8, v9);
        v37 = v36;
        if ( v36 >= 0 )
        {
          Microsoft::Diagnostics::CTraceProfileCache::Get(
            (__int64)*(&xmmword_18024C508 + 1) + 32,
            v42,
            (unsigned __int8 *)v48);
          *((_QWORD *)this + 11) = v42[0];
          if ( v43 )
            std::_Ref_count_base::_Decref(v43);
          std::string::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v36);
          std::string::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          result = v37;
        }
      }
      else
      {
        if ( a4 )
        {
          v38 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v38, 0xFF2u, v39);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v47);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate_only((__int64)v47);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v13);
  }
  return result;
}
