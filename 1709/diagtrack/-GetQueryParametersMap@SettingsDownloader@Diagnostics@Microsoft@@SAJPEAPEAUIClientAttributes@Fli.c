/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SAJPEAPEAUIClientAttributes@Flighting@Internal@Windows@@@Z @ 0x1800836D4
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x180082920 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180078DCC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180081FBC (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(
        struct Windows::Internal::Flighting::IClientAttributes **a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  struct Windows::Internal::Flighting::IClientAttributes **v3; // rsi
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  const WCHAR *v6; // rax
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // r14
  int v9; // eax
  int v11; // eax
  const char *v12; // r9
  const WCHAR *v13; // rbx
  int v14; // eax
  struct Windows::Internal::Flighting::IClientAttributes *v15; // rax
  struct Windows::Internal::Flighting::IClientAttributes *v16; // [rsp+30h] [rbp-A8h] BYREF
  char v17[8]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-98h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-90h] BYREF
  struct Windows::Internal::Flighting::IClientAttributes **v20; // [rsp+50h] [rbp-88h]
  __int64 v21; // [rsp+58h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-78h] BYREF
  __int64 v23; // [rsp+78h] [rbp-60h]
  _QWORD v24[4]; // [rsp+80h] [rbp-58h] BYREF
  HSTRING_HEADER v25; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v21 = -2LL;
  v3 = a1;
  v20 = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v24, a2, a3);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Flighting.ClientAttributes",
    0x2Cu,
    0x2Bu);
  v18 = 0LL;
  ActivationFactory = RoGetActivationFactory(v23, &GUID_41845433_1668_4264_8a63_315eb82ab0d6, &v18);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x114,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
    std::wstring::_Tidy_deallocate((__int64)v24);
    return v5;
  }
  v16 = 0LL;
  v6 = (const WCHAR *)v24;
  if ( v24[3] >= 8uLL )
    v6 = (const WCHAR *)v24[0];
  v19 = v6;
  v7 = v18;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v19);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"utc", 4u, 3u);
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, struct Windows::Internal::Flighting::IClientAttributes **))(*(_QWORD *)v7 + 48LL))(
         v7,
         v23,
         v8[1].Reserved.Reserved1,
         &v16);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x11B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v16);
    goto LABEL_7;
  }
  try
  {
    v19 = 0LL;
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Flighting::IClientAttributes *, GUID *, const WCHAR **))v16)(
            v16,
            &GUID_f6d1f700_49c2_52ae_8154_826f9908773c,
            &v19);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5629LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v11);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = v19;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
      v26 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v25, L"isContainer", 0xCu, 0xBu);
      v14 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64, char *))(*(_QWORD *)v13 + 80LL))(
              v13,
              v26,
              v23,
              v17);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          300LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)v14);
    }
    if ( v19 )
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      v12);
    v3 = v20;
  }
  if ( v3 )
  {
    v15 = v16;
    v16 = 0LL;
    *v3 = v15;
  }
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v16);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return 0LL;
}
