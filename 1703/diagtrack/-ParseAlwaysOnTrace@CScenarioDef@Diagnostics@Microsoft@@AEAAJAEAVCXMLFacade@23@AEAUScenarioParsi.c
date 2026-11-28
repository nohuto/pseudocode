/*
 * XREFs of ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180126F20
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA21C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAX$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x180123F40 (--$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@-$vector@UAotTrac.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801486EC (-Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_stri.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace(
        Microsoft::Diagnostics::CScenarioDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v7; // r14d
  bool v8; // bl
  bool v9; // bl
  bool v10; // bl
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  unsigned int Element; // eax
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  const void **v18; // rdx
  const void **v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  _DWORD *CurrentFilePosition; // rax
  unsigned int v26; // ebx
  _DWORD *v27; // rax
  unsigned int v28; // ebx
  _DWORD *v29; // rax
  unsigned int v30; // ebx
  char v31; // [rsp+30h] [rbp-158h] BYREF
  char v32; // [rsp+31h] [rbp-157h] BYREF
  char v33[2]; // [rsp+32h] [rbp-156h] BYREF
  _DWORD v34[3]; // [rsp+34h] [rbp-154h] BYREF
  __int64 v35; // [rsp+40h] [rbp-148h]
  std::_Ref_count_base *v36[2]; // [rsp+48h] [rbp-140h] BYREF
  std::_Ref_count_base *v37; // [rsp+58h] [rbp-130h]
  const void *Src[3]; // [rsp+60h] [rbp-128h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-110h]
  const void *v40[4]; // [rsp+80h] [rbp-108h] BYREF
  _QWORD v41[4]; // [rsp+A0h] [rbp-E8h] BYREF
  _QWORD v42[4]; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v43[4]; // [rsp+E0h] [rbp-A8h] BYREF
  _WORD v44[8]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v45; // [rsp+110h] [rbp-78h]
  __int64 v46; // [rsp+118h] [rbp-70h]
  _QWORD v47[4]; // [rsp+120h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v7 = 0;
    v43[2] = 0LL;
    v43[3] = 7LL;
    LOWORD(v43[0]) = 0;
    v32 = 0;
    std::wstring::wstring(Src, L"isautologger");
    std::wstring::wstring(v40, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v40, Src, v43) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v40);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v8 )
      v32 = Microsoft::Diagnostics::Utils::String::ToBool(v43);
    v42[2] = 0LL;
    v42[3] = 7LL;
    LOWORD(v42[0]) = 0;
    v33[0] = 0;
    std::wstring::wstring(Src, L"requireexclusive");
    std::wstring::wstring(v40, &pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v40, Src, v42) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v40);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v9 )
      v33[0] = Microsoft::Diagnostics::Utils::String::ToBool(v42);
    v41[2] = 0LL;
    v41[3] = 7LL;
    LOWORD(v41[0]) = 0;
    v31 = 0;
    std::wstring::wstring(Src, L"ishighprobability");
    std::wstring::wstring(v40, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, v40, Src, v41) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v40);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v10 )
      v31 = Microsoft::Diagnostics::Utils::String::ToBool(v41);
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x48C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x64A);
      std::wstring::_Tidy_deallocate_only((__int64)v41);
      std::wstring::_Tidy_deallocate_only((__int64)v42);
      std::wstring::_Tidy_deallocate_only((__int64)v43);
      result = v11;
    }
    else
    {
      v45 = 0LL;
      v46 = 7LL;
      v44[0] = 0;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v17 = Element;
        if ( Element )
          break;
        Src[2] = 0LL;
        v39 = 7LL;
        LOWORD(Src[0]) = 0;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, Src);
        std::wstring::wstring(v40, L"traceprofile");
        v18 = Src;
        if ( v39 >= 8 )
          v18 = (const void **)Src[0];
        v19 = v40;
        if ( v40[3] >= (const void *)8 )
          v19 = (const void **)v40[0];
        v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)v40);
        if ( !v20 )
        {
          if ( a4 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v34);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          v26 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4A2,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)v41);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v43);
          return v26;
        }
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v44);
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x498,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)v41);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v43);
          return v22;
        }
        ++v7;
        v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x4A6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)v41);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v43);
          return v24;
        }
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v7 )
        {
          v47[2] = 0LL;
          v47[3] = 15LL;
          LOBYTE(v47[0]) = 0;
          if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v44, v47, v15, v16) >= 0 )
          {
            Microsoft::Diagnostics::CTraceProfileCache::Get((char *)*(&xmmword_18024C508 + 1) + 32, v36, v47);
            std::vector<AotTraceProfile>::emplace_back<Microsoft::Diagnostics::WprDecodedTraceProfile,bool &,bool &,bool &>(
              (__int64 *)a3 + 12,
              v36,
              v33,
              &v32,
              &v31);
            if ( v37 )
              std::_Ref_count_base::_Decref(v37);
            std::string::_Tidy_deallocate_only((__int64)v47);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            std::wstring::_Tidy_deallocate_only((__int64)v41);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            std::wstring::_Tidy_deallocate_only((__int64)v43);
            result = 0LL;
          }
          else
          {
            if ( a4 )
            {
              v29 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v29, 4062LL);
            }
            v30 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x4BD,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                    (const char *)0x64A);
            std::string::_Tidy_deallocate_only((__int64)v47);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            std::wstring::_Tidy_deallocate_only((__int64)v41);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            std::wstring::_Tidy_deallocate_only((__int64)v43);
            result = v30;
          }
        }
        else
        {
          if ( a4 )
          {
            v27 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v34);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v27, 4063LL);
          }
          v28 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4B2,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)v41);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v43);
          result = v28;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate_only((__int64)v44);
        std::wstring::_Tidy_deallocate_only((__int64)v41);
        std::wstring::_Tidy_deallocate_only((__int64)v42);
        std::wstring::_Tidy_deallocate_only((__int64)v43);
        result = v17;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v12);
  }
  return result;
}
