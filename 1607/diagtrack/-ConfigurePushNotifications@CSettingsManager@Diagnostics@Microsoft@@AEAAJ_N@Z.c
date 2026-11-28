/*
 * XREFs of ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94
 * Callers:
 *     ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003341C (-RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180032F0C (-ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEAA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1800334DC (-GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEAA_NAEAV-$basic_string@GU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_WNF_USER_SUBSCRIPTION@@XZ @ 0x18004E5AC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180086FE8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A0554 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(
        Microsoft::Diagnostics::CSettingsManager *CallbackContext,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char v4; // si
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  __int64 result; // rax
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  PVOID *v15; // rax
  NTSTATUS v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  const GUID *v21; // r8
  const GUID *v22; // r9
  const GUID *v23; // r8
  const GUID *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  int PushNotificationChannel; // eax
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // esi
  const GUID *v34; // r8
  const GUID *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  int cData; // [rsp+20h] [rbp-128h]
  _BYTE v39[4]; // [rsp+40h] [rbp-108h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-104h] BYREF
  __int64 v41; // [rsp+48h] [rbp-100h]
  _WORD v42[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-E8h]
  __int64 v44; // [rsp+68h] [rbp-E0h]
  _WORD v45[8]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+80h] [rbp-C8h]
  __int64 v47; // [rsp+88h] [rbp-C0h]
  _WORD v48[8]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-A8h]
  __int64 v50; // [rsp+A8h] [rbp-A0h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v52[32]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v53[32]; // [rsp+F0h] [rbp-58h] BYREF
  _BYTE v54[32]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v41 = -2LL;
  v4 = a2;
  try
  {
    *((_BYTE *)CallbackContext + 912) = 0;
    v6 = Microsoft::Diagnostics::CSettingsManager::ClosePushNotificationChannel(CallbackContext, a2, a3, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return v8;
    }
    if ( (dword_1801CF070 & 4) == 0 )
    {
      *((_BYTE *)CallbackContext + 913) = 1;
      return 2147942405LL;
    }
    v40 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                HKEY_LOCAL_MACHINE,
                L"System\\Setup",
                (const WCHAR *)L"SystemSetupInProgress",
                &v40) >= 0
      && v40 == 1 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C299, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA71,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                 (const char *)0xAA);
    }
    else
    {
      *((_BYTE *)CallbackContext + 913) = 0;
      v50 = 7LL;
      v49 = 0LL;
      v48[0] = 0;
      v47 = 7LL;
      v46 = 0LL;
      v45[0] = 0;
      v44 = 7LL;
      v43 = 0LL;
      v42[0] = 0;
      if ( !(unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
                               CallbackContext,
                               v48,
                               v45,
                               v42) )
      {
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v42,
          v12);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v45,
          v13);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v48,
          v14);
        return 2147500033LL;
      }
      if ( !*((_QWORD *)CallbackContext + 104) )
      {
        v15 = (PVOID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>::operator&((char *)CallbackContext + 832);
        v16 = RtlSubscribeWnfStateChangeNotification(
                v15,
                WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED,
                0,
                Microsoft::Diagnostics::CSettingsManager::PushNotificationArrivedCallback,
                CallbackContext,
                0LL,
                0,
                0);
        if ( v16 < 0 )
        {
          v17 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0xA8B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v16,
                  cData);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v42,
            v18);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v45,
            v19);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v48,
            v20);
          return v17;
        }
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C253, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)v52);
      }
      if ( !v4
        || _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL)
        && Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040) )
      {
        PushNotificationChannel = Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel(
                                    CallbackContext,
                                    v48,
                                    v45);
        v28 = PushNotificationChannel;
        if ( PushNotificationChannel >= 0 )
        {
          v39[0] = 0;
          v33 = Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings(
                  CallbackContext,
                  v42,
                  v39);
          if ( v39[0] )
          {
            if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C1B8, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v54);
            *((_BYTE *)CallbackContext + 912) = 1;
          }
          if ( v33 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAB2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v33);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v42,
            v32);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v45,
            v36);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v48,
            v37);
          result = (unsigned int)v33;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAA3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)PushNotificationChannel);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v42,
            v29);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v45,
            v30);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v48,
            v31);
          result = v28;
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C20B, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v53);
        *((_BYTE *)CallbackContext + 912) = 1;
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v42,
          v12);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v45,
          v25);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v48,
          v26);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAB4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v7);
  }
  return result;
}
