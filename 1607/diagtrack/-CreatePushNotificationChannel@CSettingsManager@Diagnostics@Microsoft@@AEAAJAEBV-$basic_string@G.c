/*
 * XREFs of ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A0554
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180007168 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180009AF8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@5@PEAK@Z @ 0x18009D24C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ??$query@UIWpnSystemRegistrationEndpoint@@@?$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWpnSystemRegistrationEndpoint@@Uerr_exception_policy@wil@@@1@XZ @ 0x18009EA78 (--$query@UIWpnSystemRegistrationEndpoint@@@-$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception.c)
 *     ??1?$ScopeExitFn@V_lambda_2abae905e6ae1548a867f811c4fa9a77_@@@details@wil@@QEAA@XZ @ 0x18009EB44 (--1-$ScopeExitFn@V_lambda_2abae905e6ae1548a867f811c4fa9a77_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r10
  int v16; // eax
  unsigned int v17; // ebx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  __int64 v22; // rcx
  int ActivationFactory; // eax
  unsigned int v24; // ebx
  __int64 v25; // rbx
  HSTRING_HEADER *v26; // rdi
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *v34; // rdi
  __int64 v35; // rbx
  HSTRING *v36; // rax
  int v37; // eax
  int v38; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCGUID v40; // r8
  LPCGUID v41; // r9
  LPVOID ppv; // [rsp+40h] [rbp-158h] BYREF
  __int64 v43; // [rsp+48h] [rbp-150h] BYREF
  __int64 v44; // [rsp+50h] [rbp-148h] BYREF
  __int64 v45; // [rsp+58h] [rbp-140h] BYREF
  __int64 v46; // [rsp+60h] [rbp-138h] BYREF
  const WCHAR *v47; // [rsp+68h] [rbp-130h] BYREF
  HSTRING string; // [rsp+70h] [rbp-128h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-120h] BYREF
  _FILETIME v50; // [rsp+80h] [rbp-118h] BYREF
  _QWORD v51[2]; // [rsp+88h] [rbp-110h] BYREF
  WNF_STATE_NAME v52; // [rsp+98h] [rbp-100h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-E0h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v56[16]; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v57[16]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v58[32]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v59[16]; // [rsp+120h] [rbp-78h] BYREF
  const WCHAR **v60; // [rsp+130h] [rbp-68h]
  __int64 v61; // [rsp+138h] [rbp-60h]
  _FILETIME *v62; // [rsp+140h] [rbp-58h]
  __int64 v63; // [rsp+148h] [rbp-50h]
  _QWORD *v64; // [rsp+150h] [rbp-48h]
  __int64 v65; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v51[1] = -2LL;
  try
  {
    ppv = 0LL;
    v6 = CoCreateInstance(
           &CLSID_CWindowsPushNotificationSystemPlatform_TO_REMOVE,
           0LL,
           4u,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &ppv);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v44 = 0LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v44);
      v11 = v10;
      if ( v10 >= 0 )
      {
        wil::com_ptr_t<IWpnRegistrationEndpoint,wil::err_exception_policy>::query<IWpnSystemRegistrationEndpoint>(
          &v44,
          (__int64)&v46);
        v52 = WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED;
        std::wstring::c_str(a3);
        v12 = std::wstring::c_str(a2);
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, int, WNF_STATE_NAME *))(v13 + 24))(
                v15,
                v12,
                v14,
                2304LL,
                8,
                &v52);
        v17 = v16;
        if ( v16 >= 0 )
        {
          std::wstring::operator=(a1 + 848, (__int64)a3);
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x10000) != 0
            && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
          {
            v18 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v18);
            v19 = (const WCHAR *)std::wstring::c_str(a3);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v19);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C169, v20, v21, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          hstringHeader.Reserved.Reserved1 = &v46;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a3;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = a1;
          wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)pData, (__int128 *)&hstringHeader);
          v43 = 0LL;
          v54 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Networking.PushNotifications.PushNotificationChannelManager",
            0x44u,
            0x43u);
          v22 = v43;
          v43 = 0LL;
          if ( v22 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          ActivationFactory = RoGetActivationFactory(v54, &GUID_8baf9b65_77a1_4588_bd19_861529a9dcf0, &v43);
          v24 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v45 = 0LL;
            v47 = (const WCHAR *)std::wstring::c_str(a3);
            v25 = v43;
            v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v47);
            v27 = v45;
            v45 = 0LL;
            if ( v27 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            v28 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v25 + 56LL))(
                    v25,
                    v26[1].Reserved.Reserved1,
                    &v45);
            v29 = v28;
            if ( v28 >= 0 )
            {
              wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((__int64 *)(a1 + 840));
              v32 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>(
                      v45,
                      v30,
                      v31,
                      a1 + 840);
              v33 = v32;
              if ( v32 >= 0 )
              {
                pData[24] = 0;
                if ( (_DWORD)hProvider
                  && (qword_1801CD860 & 0x10000) != 0
                  && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
                {
                  string = 0LL;
                  v34 = *(__int64 **)(a1 + 840);
                  v35 = *v34;
                  v36 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                  v37 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v35 + 48))(v34, v36);
                  if ( v37 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xB06,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v37);
                  v38 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR **))(**(_QWORD **)(a1 + 840) + 56LL))(
                          *(_QWORD *)(a1 + 840),
                          &v47);
                  if ( v38 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xB09,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v38);
                  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                  v50 = SystemTimeAsFileTime;
                  v51[0] = v47 - 216000000000LL;
                  if ( (unsigned int)hProvider > 4
                    && (qword_1801CD860 & 0x10000) != 0
                    && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
                  {
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, StringRawBuffer);
                    v60 = &v47;
                    v61 = 8LL;
                    v62 = &v50;
                    v63 = 8LL;
                    v64 = v51;
                    v65 = 8LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18016C0FB,
                      v40,
                      v41,
                      6u,
                      (EVENT_DATA_DESCRIPTOR *)v58);
                  }
                  if ( string )
                    WindowsDeleteString(string);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
                wil::details::ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>::~ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>((__int64)pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAFD,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v32);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
                wil::details::ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>::~ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>((__int64)pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
                result = v33;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAF6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v28);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
              wil::details::ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>::~ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>((__int64)pData);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
              result = v29;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAF1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)ActivationFactory);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
            wil::details::ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>::~ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>((__int64)pData);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
            result = v24;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v16);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xACA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB1A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v8);
  }
  return result;
}
