/*
 * XREFs of ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180015D1C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18006CF9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@PEAK@Z @ 0x180074138 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ??$query@UIWpnSystemRegistrationEndpoint@@@?$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWpnSystemRegistrationEndpoint@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800766D8 (--$query@UIWpnSystemRegistrationEndpoint@@@-$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___ @ 0x18007CF0C (wil--details--ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___--_ScopeExitFn__lambda_b2e8.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int ActivationFactory; // eax
  unsigned int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // ebx
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  const char *v30; // r9
  __int64 result; // rax
  const WCHAR *v32; // rax
  const WCHAR *v33; // rax
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  __int64 v36; // rbx
  int v37; // eax
  int v38; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCGUID v40; // r8
  LPCGUID v41; // r9
  int ppv; // [rsp+20h] [rbp-188h]
  int ppva; // [rsp+20h] [rbp-188h]
  LPVOID v44; // [rsp+40h] [rbp-168h] BYREF
  __int64 v45; // [rsp+48h] [rbp-160h] BYREF
  __int64 v46; // [rsp+50h] [rbp-158h] BYREF
  __int64 v47; // [rsp+58h] [rbp-150h] BYREF
  __int64 v48; // [rsp+60h] [rbp-148h] BYREF
  HSTRING string; // [rsp+68h] [rbp-140h] BYREF
  __int64 v50; // [rsp+70h] [rbp-138h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-130h] BYREF
  _FILETIME v52; // [rsp+80h] [rbp-128h] BYREF
  _QWORD v53[3]; // [rsp+88h] [rbp-120h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-F0h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v57[16]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v58[16]; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v59[32]; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v60[16]; // [rsp+120h] [rbp-88h] BYREF
  __int64 *v61; // [rsp+130h] [rbp-78h]
  __int64 v62; // [rsp+138h] [rbp-70h]
  _FILETIME *v63; // [rsp+140h] [rbp-68h]
  __int64 v64; // [rsp+148h] [rbp-60h]
  _QWORD *v65; // [rsp+150h] [rbp-58h]
  __int64 v66; // [rsp+158h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v53[1] = -2LL;
  try
  {
    v44 = 0LL;
    v6 = CoCreateInstance(
           &CLSID_CWindowsPushNotificationSystemPlatform_TO_REMOVE,
           0LL,
           4u,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &v44);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xBAB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6,
        ppv);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
      result = v7;
    }
    else
    {
      v46 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v44 + 40LL))(v44, &v46);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBAE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v8,
          ppv);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
        result = v9;
      }
      else
      {
        wil::com_ptr_t<IWpnRegistrationEndpoint,wil::err_exception_policy>::query<IWpnSystemRegistrationEndpoint>(
          &v46,
          &v48);
        v53[2] = WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED;
        std::wstring::c_str(a3);
        v10 = std::wstring::c_str(a2);
        ppva = 8;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v11 + 24))(v13, v10, v12, 2304LL);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBBA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v14,
            8);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
          result = v15;
        }
        else
        {
          std::wstring::operator=(a1 + 848, a3);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            v32 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v32);
            v33 = (const WCHAR *)std::wstring::c_str(a3);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v33);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB3D7, v34, v35, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          hstringHeader.Reserved.Reserved1 = &v48;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a3;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = a1;
          wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___(pData, &hstringHeader);
          v45 = 0LL;
          v55 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Networking.PushNotifications.PushNotificationChannelManager",
            0x44u,
            0x43u);
          v16 = v45;
          v45 = 0LL;
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          ActivationFactory = RoGetActivationFactory(v55, &GUID_8baf9b65_77a1_4588_bd19_861529a9dcf0, &v45);
          v18 = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xBD5,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)ActivationFactory,
              ppva);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
            wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___(pData);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
            result = v18;
          }
          else
          {
            v47 = 0LL;
            v50 = std::wstring::c_str(a3);
            v19 = v45;
            v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v50);
            v21 = v47;
            v47 = 0LL;
            if ( v21 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 56LL))(
                    v19,
                    *(_QWORD *)(v20 + 24),
                    &v47);
            v25 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xBDA,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v22,
                ppva);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
              wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___(pData);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
              result = v25;
            }
            else
            {
              v26 = (_QWORD *)(a1 + 840);
              v27 = *(_QWORD *)(a1 + 840);
              *(_QWORD *)(a1 + 840) = 0LL;
              if ( v27 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              v28 = Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>(
                      v47,
                      v23,
                      v24,
                      a1 + 840);
              v29 = v28;
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xBE1,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v28,
                  ppva);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
                wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___(pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
                result = v29;
              }
              else
              {
                pData[24] = 0;
                if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x10000uLL) )
                {
                  string = 0LL;
                  v36 = *v26;
                  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
                    &string,
                    0LL);
                  v37 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, &string);
                  if ( v37 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xBEA,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v37,
                      ppva);
                  v38 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v26 + 56LL))(*v26, &v50);
                  if ( v38 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xBED,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v38,
                      ppva);
                  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                  v52 = SystemTimeAsFileTime;
                  v53[0] = v50 - 432000000000LL;
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                  {
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, StringRawBuffer);
                    v61 = &v50;
                    v62 = 8LL;
                    v63 = &v52;
                    v64 = 8LL;
                    v65 = v53;
                    v66 = 8LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CB369,
                      v40,
                      v41,
                      6u,
                      (EVENT_DATA_DESCRIPTOR *)v59);
                  }
                  if ( string )
                    WindowsDeleteString(string);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
                wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___(pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v44);
                result = 0LL;
              }
            }
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBFE,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v30);
  }
  return result;
}
