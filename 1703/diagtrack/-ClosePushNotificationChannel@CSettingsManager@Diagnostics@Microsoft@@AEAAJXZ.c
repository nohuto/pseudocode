/*
 * XREFs of ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C300
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EE468 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIWpnSystemRegistrationEndpoint@@@?$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWpnSystemRegistrationEndpoint@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800766D8 (--$query@UIWpnSystemRegistrationEndpoint@@@-$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ClosePushNotificationChannel(
        Microsoft::Diagnostics::CSettingsManager *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rcx
  const GUID *v9; // r8
  HRESULT v10; // eax
  unsigned __int32 v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  _QWORD *v14; // rbx
  _QWORD *v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  const GUID *v18; // r8
  const GUID *v19; // r9
  int cData; // [rsp+20h] [rbp-68h]
  int cDataa; // [rsp+20h] [rbp-68h]
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v24[1] = -2LL;
  try
  {
    v5 = *((_QWORD *)this + 105);
    if ( v5 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC0E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v7,
          cData);
      v8 = *((_QWORD *)this + 105);
      *((_QWORD *)this + 105) = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB32C, v9, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !*((_QWORD *)this + 108) )
      return 0LL;
    ppv = 0LL;
    v10 = CoCreateInstance(
            &CLSID_CWindowsPushNotificationSystemPlatform_TO_REMOVE,
            0LL,
            4u,
            &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
            &ppv);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v23 = 0LL;
      v12 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v23);
      v13 = v12;
      if ( v12 >= 0 )
      {
        wil::com_ptr_t<IWpnRegistrationEndpoint,wil::err_exception_policy>::query<IWpnSystemRegistrationEndpoint>(
          &v23,
          v24);
        v14 = (_QWORD *)((char *)this + 848);
        if ( v14[3] < 8uLL )
          v15 = v14;
        else
          v15 = (_QWORD *)*v14;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24[0] + 32LL))(v24[0], v15);
        v17 = v16;
        if ( v16 >= 0 )
        {
          v14[2] = 0LL;
          if ( v14[3] >= 8uLL )
            v14 = (_QWORD *)*v14;
          *(_WORD *)v14 = 0;
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB2E7, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v24);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v23);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC28,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v16,
          cDataa);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v24);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v23);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v17;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC23,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v12,
          cDataa);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v23);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC20,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v10,
        cDataa);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC33,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
