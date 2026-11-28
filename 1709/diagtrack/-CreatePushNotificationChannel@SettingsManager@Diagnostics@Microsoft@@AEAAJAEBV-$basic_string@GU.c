/*
 * XREFs of ?CreatePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007F3D0
 * Callers:
 *     ?ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18007DBDC (-ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___ @ 0x18000A600 (wil--details--ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___--_ScopeExitFn__lambda_a711.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180078DCC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@@Z @ 0x180078E44 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009DAC8 (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // rcx
  int ActivationFactory; // eax
  unsigned int v25; // edi
  __int64 v26; // rdi
  HSTRING_HEADER *v27; // rsi
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCGUID v41; // r8
  LPCGUID v42; // r9
  LPVOID ppv; // [rsp+40h] [rbp-158h] BYREF
  __int64 v44; // [rsp+48h] [rbp-150h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-148h] BYREF
  __int64 v46; // [rsp+58h] [rbp-140h] BYREF
  __int64 v47; // [rsp+60h] [rbp-138h] BYREF
  const WCHAR *v48; // [rsp+68h] [rbp-130h] BYREF
  HSTRING string; // [rsp+70h] [rbp-128h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-120h] BYREF
  _FILETIME v51; // [rsp+80h] [rbp-118h] BYREF
  _QWORD v52[2]; // [rsp+88h] [rbp-110h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-100h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-E8h]
  WNF_STATE_NAME v55; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 pData; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-C8h]
  char v58; // [rsp+D8h] [rbp-C0h]
  _BYTE v59[16]; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v60[16]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v61[32]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v62[16]; // [rsp+120h] [rbp-78h] BYREF
  const WCHAR **v63; // [rsp+130h] [rbp-68h]
  __int64 v64; // [rsp+138h] [rbp-60h]
  _FILETIME *v65; // [rsp+140h] [rbp-58h]
  __int64 v66; // [rsp+148h] [rbp-50h]
  _QWORD *v67; // [rsp+150h] [rbp-48h]
  __int64 v68; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v52[1] = -2LL;
  try
  {
    ppv = 0LL;
    v6 = CoCreateInstance(
           &CLSID_CWindowsPushNotificationSystemPlatform,
           0LL,
           4u,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &ppv);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v45 = 0LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)ppv + 40LL))(
              ppv,
              &v45);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v12 = (**v45)(v45, &GUID_7d85494e_d99e_493a_bf51_80d2c9feab49, &v47);
        if ( v12 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            5629LL,
            (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            (const char *)(unsigned int)v12);
        v55 = WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED;
        std::wstring::c_str(a3);
        v13 = std::wstring::c_str(a2);
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, int, WNF_STATE_NAME *))(v14 + 24))(
                v16,
                v13,
                v15,
                2304LL,
                8,
                &v55);
        v18 = v17;
        if ( v17 >= 0 )
        {
          std::wstring::operator=((char *)(a1 + 880), a3);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            v19 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v19);
            v20 = (const WCHAR *)std::wstring::c_str(a3);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v20);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0767, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
          }
          hstringHeader.Reserved.Reserved1 = &v47;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a3;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = a1;
          pData = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
          v57 = a1;
          v58 = 1;
          v44 = 0LL;
          v54 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Networking.PushNotifications.PushNotificationChannelManager",
            0x44u,
            0x43u);
          v23 = v44;
          v44 = 0LL;
          if ( v23 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          ActivationFactory = RoGetActivationFactory(v54, &GUID_8baf9b65_77a1_4588_bd19_861529a9dcf0, &v44);
          v25 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v46 = 0LL;
            v48 = (const WCHAR *)std::wstring::c_str(a3);
            v26 = v44;
            v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v48);
            v28 = v46;
            v46 = 0LL;
            if ( v28 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            v29 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v26 + 56LL))(
                    v26,
                    v27[1].Reserved.Reserved1,
                    &v46);
            v30 = v29;
            if ( v29 >= 0 )
            {
              v31 = (_QWORD *)(a1 + 872);
              wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset(a1 + 872);
              Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>(
                v46,
                v32,
                v33,
                v34,
                a1 + 872);
              v36 = v35;
              if ( v35 >= 0 )
              {
                v58 = 0;
                if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL) )
                {
                  v37 = *v31;
                  string = 0LL;
                  v38 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 48LL))(v37, &string);
                  if ( v38 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      3394LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v38);
                  v39 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR **))(*(_QWORD *)*v31 + 56LL))(*v31, &v48);
                  if ( v39 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      3397LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v39);
                  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                  v51 = SystemTimeAsFileTime;
                  v52[0] = v48 - 216000000000LL;
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
                  {
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, StringRawBuffer);
                    v63 = &v48;
                    v64 = 8LL;
                    v65 = &v51;
                    v66 = 8LL;
                    v67 = v52;
                    v68 = 8LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801E06BC,
                      v41,
                      v42,
                      6u,
                      (EVENT_DATA_DESCRIPTOR *)v61);
                  }
                  if ( string )
                    WindowsDeleteString(string);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
                wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___((__int64)&pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0xD39,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v35);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
                wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___((__int64)&pData);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
                result = v36;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xD32,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v29);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
              wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___((__int64)&pData);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
              result = v30;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xD2D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)ActivationFactory);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
            wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___((__int64)&pData);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
            result = v25;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xD12,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v17);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v47);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
          result = v18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD06,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v45);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD03,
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
                           (void *)0xD56,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v8);
  }
  return result;
}
