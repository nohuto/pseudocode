/*
 * XREFs of ?Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180071870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800240A4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$ActivateInstance@V?$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180071EEC (--$ActivateInstance@V-$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180071FD8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CCreateSifAction::Parse(
        Microsoft::Diagnostics::CCreateSifAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  wil *v6; // rcx
  __int64 result; // rax
  int i; // r15d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const wchar_t *v12; // rdx
  const wchar_t *p_String1; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // r14d
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // [rsp+20h] [rbp-B8h]
  __int64 v20; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v21[4]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v22[12]; // [rsp+3Ch] [rbp-9Ch] BYREF
  __int64 v23; // [rsp+48h] [rbp-90h]
  wchar_t *String2[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-70h]
  HSTRING_HEADER String1; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v21, (unsigned int)a2);
    v20 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &String1,
      L"Windows.Internal.Feedback.CourtesyEngine",
      0x29u,
      0x28u);
    if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ICourtesyEngine>>(
                v27,
                &v20) >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
      CoUninitialize();
      for ( i = 0; ; ++i )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v25 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x66,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v11;
        }
        std::wstring::wstring(&String1.Reserved.Reserved1, (void **)L"sifdata");
        v12 = (const wchar_t *)String2;
        if ( v25 >= 8 )
          v12 = String2[0];
        p_String1 = (const wchar_t *)&String1;
        if ( v27 >= 8 )
          p_String1 = (const wchar_t *)String1.Reserved.Reserved1;
        v14 = _wcsicmp(p_String1, v12) == 0;
        std::wstring::_Tidy(&String1.Reserved.Reserved1, 1, 0LL);
        if ( !v14 )
        {
          if ( a3 )
          {
            v20 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v22);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v20, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x82,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v16;
        }
        if ( (int)Microsoft::Diagnostics::Utils::DecodeStringFromBase64((char *)this + 120) < 0 )
        {
          if ( a3 )
          {
            v20 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v22);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v20, 4105LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x73,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x76,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v18;
        }
        std::wstring::_Tidy((void **)String2, 1, 0LL);
      }
      v6 = (wil *)(Element + 0x80000000);
      if ( (int)v6 < 0 || Element == -2147024270 )
      {
        if ( i == 1 )
        {
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v20 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v22);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v20, 4106LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x8F,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x86,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
          (const char *)Element);
        result = Element;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
      CoUninitialize();
      result = 1610LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
      (const char *)(unsigned int)v20,
      v19);
    return (unsigned int)v20;
  }
  return result;
}
