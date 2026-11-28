/*
 * XREFs of ?Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018FC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180002698 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICourtesyEngine@Feedback@Internal@1@@Z @ 0x18018FB68 (--$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CCreateSifActionDef::Parse(
        Microsoft::Diagnostics::CCreateSifActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int i; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rdx
  void *p_hstringHeader; // rcx
  bool v15; // bl
  int InnerText; // eax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  HSTRING_HEADER *v20; // rbx
  __int64 *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v25; // rax
  char v26; // [rsp+20h] [rbp-98h]
  __int64 v27; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v28[2]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-58h]
  _QWORD v31[3]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v28[1] = -2LL;
  try
  {
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v28);
    v30 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.CourtesyEngine",
      0x29u,
      0x28u);
    v27 = 0LL;
    if ( (int)Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::ICourtesyEngine>(v30, &v27) >= 0 )
    {
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
      CoUninitialize();
      for ( i = 0; ; ++i )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v31[2] = 0LL;
        v32 = 7LL;
        LOWORD(v31[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v31);
        v12 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x66,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v31);
          return v12;
        }
        std::wstring::wstring((const void **)&hstringHeader.Reserved.Reserved1, L"sifdata");
        v13 = v31;
        if ( v32 >= 8 )
          v13 = (_QWORD *)v31[0];
        p_hstringHeader = &hstringHeader;
        if ( v30 >= 8 )
          p_hstringHeader = hstringHeader.Reserved.Reserved1;
        v15 = (unsigned int)_o__wcsicmp(p_hstringHeader, v13) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)&hstringHeader);
        if ( !v15 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"createsifaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v31);
          return 2147944010LL;
        }
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
        v30 = 7LL;
        LOWORD(hstringHeader.Reserved.Reserved1) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&hstringHeader);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x6B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate_only((__int64)v31);
          return v19;
        }
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(
                    (__int64)&hstringHeader,
                    (_QWORD *)this + 9,
                    v17,
                    v18) < 0 )
        {
          if ( a4 )
          {
            v20 = &hstringHeader;
            if ( v30 >= 8 )
              LOBYTE(v20) = hstringHeader.Reserved.Reserved2[0];
            v21 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v21, 0x1009u, (char)v20);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x74,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate_only((__int64)v31);
          return 2147944010LL;
        }
        v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x77,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate_only((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate_only((__int64)v31);
          return v23;
        }
        std::wstring::_Tidy_deallocate_only((__int64)&hstringHeader);
        std::wstring::_Tidy_deallocate_only((__int64)v31);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( i == 1 )
        {
          result = 0LL;
        }
        else
        {
          if ( a4 )
          {
            v25 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v25, 0x100Au, v26);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x87,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)Element);
        result = Element;
      }
    }
    else
    {
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
      CoUninitialize();
      result = 1610LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x95,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v7);
  }
  return result;
}
