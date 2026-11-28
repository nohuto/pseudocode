/*
 * XREFs of ?Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x1800309E8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800EDB30 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICourtesyEngine@Feedback@Internal@1@@Z @ 0x1801A0AE4 (--$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Parse(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int i; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const wchar_t *v13; // rdx
  const wchar_t *p_hstringHeader; // rcx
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
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v31[2] = 0LL;
        v32 = 7LL;
        LOWORD(v31[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, (char *)v31);
        v12 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x59,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return v12;
        }
        std::wstring::wstring((char *)&hstringHeader, L"sifdata");
        v13 = (const wchar_t *)v31;
        if ( v32 >= 8 )
          v13 = (const wchar_t *)v31[0];
        p_hstringHeader = (const wchar_t *)&hstringHeader;
        if ( v30 >= 8 )
          p_hstringHeader = (const wchar_t *)hstringHeader.Reserved.Reserved1;
        v15 = _o__wcsicmp(p_hstringHeader, v13) == 0;
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        if ( !v15 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"createsifaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x76,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return 2147944010LL;
        }
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
        v30 = 7LL;
        LOWORD(hstringHeader.Reserved.Reserved1) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)&hstringHeader);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x5E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return v19;
        }
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(
                    (__int64)&hstringHeader,
                    (__int64)this + 72,
                    v17,
                    v18) < 0 )
        {
          if ( a4 )
          {
            v20 = &hstringHeader;
            if ( v30 >= 8 )
              LOBYTE(v20) = hstringHeader.Reserved.Reserved2[0];
            v21 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v21, 0x1009u, (char)v20);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x67,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return 2147944010LL;
        }
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x6A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return v23;
        }
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        std::wstring::_Tidy_deallocate((__int64)v31);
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
            v25 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v27);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v25, 0x100Au, v26);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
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
                           (void *)0x88,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v7);
  }
  return result;
}
