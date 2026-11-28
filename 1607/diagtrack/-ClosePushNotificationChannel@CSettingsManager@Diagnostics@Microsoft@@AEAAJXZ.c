/*
 * XREFs of ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180032F0C
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009ED74 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ??$query@UIWpnSystemRegistrationEndpoint@@@?$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWpnSystemRegistrationEndpoint@@Uerr_exception_policy@wil@@@1@XZ @ 0x18009EA78 (--$query@UIWpnSystemRegistrationEndpoint@@@-$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ClosePushNotificationChannel(
        Microsoft::Diagnostics::CSettingsManager *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 result; // rax
  int v9; // eax
  const GUID *v10; // r8
  HRESULT v11; // eax
  unsigned __int32 v12; // esi
  int v13; // eax
  unsigned int v14; // esi
  _QWORD *v15; // rdx
  int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  unsigned int v19; // esi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v22[1] = -2LL;
  try
  {
    v5 = (char *)this + 840;
    v6 = *((_QWORD *)this + 105);
    if ( v6 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB2A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v9);
      wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset(v5);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C0BE, v10, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v7 = (_QWORD *)((char *)this + 848);
    if ( !*((_QWORD *)this + 108) )
      return 0LL;
    ppv = 0LL;
    v11 = CoCreateInstance(
            &CLSID_CWindowsPushNotificationSystemPlatform_TO_REMOVE,
            0LL,
            4u,
            &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
            &ppv);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v21 = 0LL;
      v13 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v21);
      v14 = v13;
      if ( v13 >= 0 )
      {
        wil::com_ptr_t<IWpnRegistrationEndpoint,wil::err_exception_policy>::query<IWpnSystemRegistrationEndpoint>(
          &v21,
          v22);
        if ( v7[3] < 8uLL )
          v15 = v7;
        else
          v15 = (_QWORD *)*v7;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22[0] + 32LL))(v22[0], v15);
        v19 = v16;
        if ( v16 >= 0 )
        {
          v7[2] = 0LL;
          if ( v7[3] >= 8uLL )
            v7 = (_QWORD *)*v7;
          *(_WORD *)v7 = 0;
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x10000) != 0
            && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
          {
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C079, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v22);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB44,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v22);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB4F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
