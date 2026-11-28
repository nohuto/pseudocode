/*
 * XREFs of ?Parse@CSnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180185E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA21C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801486EC (-Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_stri.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceActionDef::Parse(
        Microsoft::Diagnostics::CSnapTraceActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v7; // r15d
  bool v8; // bl
  bool v9; // bl
  bool v10; // bl
  bool v11; // bl
  unsigned int Element; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  int CurrentElementName; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  const void **v20; // rdx
  const void **v21; // rcx
  bool v22; // bl
  int InnerText; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  const void **v27; // rdx
  const void **v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v35; // rax
  int v36; // eax
  unsigned int v37; // ebx
  char v38; // [rsp+20h] [rbp-168h]
  int v39; // [rsp+30h] [rbp-158h] BYREF
  __int64 v40; // [rsp+38h] [rbp-150h]
  const void *Src[2]; // [rsp+40h] [rbp-148h] BYREF
  std::_Ref_count_base *v42; // [rsp+50h] [rbp-138h]
  unsigned __int64 v43; // [rsp+58h] [rbp-130h]
  const void *v44[3]; // [rsp+60h] [rbp-128h] BYREF
  unsigned __int64 v45; // [rsp+78h] [rbp-110h]
  __int64 v46[4]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v47[4]; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v48[4]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v49[4]; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v50[4]; // [rsp+100h] [rbp-88h] BYREF
  _QWORD v51[4]; // [rsp+120h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v40 = -2LL;
  try
  {
    v7 = 0;
    v50[2] = 0LL;
    v50[3] = 7LL;
    LOWORD(v50[0]) = 0;
    std::wstring::wstring(Src, L"isautologger");
    std::wstring::wstring(v44, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v44,
                         (__int64)Src,
                         v50) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v44);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v8 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::String::ToBool(v50);
    v49[2] = 0LL;
    v49[3] = 7LL;
    LOWORD(v49[0]) = 0;
    std::wstring::wstring(Src, L"requireexclusive");
    std::wstring::wstring(v44, &pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v44,
                         (__int64)Src,
                         v49) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v44);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v9 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::String::ToBool(v49);
    v48[2] = 0LL;
    v48[3] = 7LL;
    LOWORD(v48[0]) = 0;
    std::wstring::wstring(Src, L"minimumviabletracedurationfiletime");
    std::wstring::wstring(v44, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v44,
                          (__int64)Src,
                          v48) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v44);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v10 )
      *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v48);
    v47[2] = 0LL;
    v47[3] = 7LL;
    LOWORD(v47[0]) = 0;
    std::wstring::wstring(Src, L"requirengenpdbs");
    std::wstring::wstring(v44, &pwsz);
    v11 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v44,
                          (__int64)Src,
                          v47) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v44);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v11 )
      *((_BYTE *)this + 83) = Microsoft::Diagnostics::Utils::String::ToBool(v47);
    v46[2] = 0LL;
    v46[3] = 7LL;
    LOWORD(v46[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v15 = Element;
      if ( Element )
        break;
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(Src[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)Src);
      v17 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xAE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v46);
        std::wstring::_Tidy_deallocate_only((__int64)v47);
        std::wstring::_Tidy_deallocate_only((__int64)v48);
        std::wstring::_Tidy_deallocate_only((__int64)v49);
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        return v17;
      }
      std::wstring::wstring(v44, L"traceprofile");
      v20 = Src;
      if ( v43 >= 8 )
        v20 = (const void **)Src[0];
      v21 = v44;
      if ( v45 >= 8 )
        v21 = (const void **)v44[0];
      v22 = (unsigned int)_o__wcsicmp(v21, v20) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)v44);
      if ( v22 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v46);
        v24 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xB2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v24;
        }
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xB3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v26;
        }
        ++v7;
      }
      else
      {
        std::wstring::wstring(v44, L"savetolocalstore");
        v27 = Src;
        if ( v43 >= 8 )
          v27 = (const void **)Src[0];
        v28 = v44;
        if ( v45 >= 8 )
          v28 = (const void **)v44[0];
        v29 = (unsigned int)_o__wcsicmp(v28, v27) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)v44);
        if ( !v29 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"snaptraceaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return 2147944010LL;
        }
        v44[2] = 0LL;
        v45 = 7LL;
        LOWORD(v44[0]) = 0;
        v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v44);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v31;
        }
        *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::String::ToBool(v44);
        v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          return v33;
        }
        std::wstring::_Tidy_deallocate_only((__int64)v44);
      }
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        v51[2] = 0LL;
        v51[3] = 15LL;
        LOBYTE(v51[0]) = 0;
        v36 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v46, v51, v13, v14);
        v37 = v36;
        if ( v36 >= 0 )
        {
          Microsoft::Diagnostics::CTraceProfileCache::Get(
            (__int64)*(&xmmword_18024C508 + 1) + 32,
            (__int64 *)Src,
            (unsigned __int8 *)v51);
          *((const void **)this + 9) = Src[0];
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
          std::string::_Tidy_deallocate_only((__int64)v51);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xD7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v36);
          std::string::_Tidy_deallocate_only((__int64)v51);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only((__int64)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
          result = v37;
        }
      }
      else
      {
        if ( a4 )
        {
          v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v35, 0xFEDu, v38);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v46);
        std::wstring::_Tidy_deallocate_only((__int64)v47);
        std::wstring::_Tidy_deallocate_only((__int64)v48);
        std::wstring::_Tidy_deallocate_only((__int64)v49);
        std::wstring::_Tidy_deallocate_only((__int64)v50);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate_only((__int64)v46);
      std::wstring::_Tidy_deallocate_only((__int64)v47);
      std::wstring::_Tidy_deallocate_only((__int64)v48);
      std::wstring::_Tidy_deallocate_only((__int64)v49);
      std::wstring::_Tidy_deallocate_only((__int64)v50);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v18);
  }
  return result;
}
