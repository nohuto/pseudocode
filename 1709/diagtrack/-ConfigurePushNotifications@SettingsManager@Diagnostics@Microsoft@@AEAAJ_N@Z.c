/*
 * XREFs of ?ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18007DBDC
 * Callers:
 *     ?ConfigurePushNotificationsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18007E234 (-ConfigurePushNotificationsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?RenewPushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008DF88 (-RenewPushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsEnterCriticalPolicySectionExStubPresent @ 0x180007198 (IsEnterCriticalPolicySectionExStubPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18004A374 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ClosePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18007D8BC (-ClosePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CreatePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007F3D0 (-CreatePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 *     ?GetPushNotificationSettings@SettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180082758 (-GetPushNotificationSettings@SettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV-$basic_string@GU-.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ConfigurePushNotifications(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const struct _TlgProvider_t *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  __int64 result; // rax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  ULONGLONG TickCount64; // rdi
  char *v19; // rbx
  const GUID *v20; // r9
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  int PushNotificationChannel; // eax
  unsigned int v30; // ebx
  int v31; // ebx
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const GUID *v34; // r9
  char v35; // [rsp+40h] [rbp-1A8h] BYREF
  char v36; // [rsp+41h] [rbp-1A7h]
  unsigned int v37; // [rsp+44h] [rbp-1A4h] BYREF
  char *v38; // [rsp+48h] [rbp-1A0h] BYREF
  _QWORD v39[2]; // [rsp+50h] [rbp-198h] BYREF
  _WORD v40[8]; // [rsp+60h] [rbp-188h] BYREF
  __m128i v41; // [rsp+70h] [rbp-178h]
  _WORD v42[8]; // [rsp+80h] [rbp-168h] BYREF
  __m128i v43; // [rsp+90h] [rbp-158h]
  _WORD v44[8]; // [rsp+A0h] [rbp-148h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-138h]
  _BYTE v46[32]; // [rsp+C0h] [rbp-128h] BYREF
  char **v47; // [rsp+E0h] [rbp-108h]
  __int64 v48; // [rsp+E8h] [rbp-100h]
  _QWORD *v49; // [rsp+F0h] [rbp-F8h]
  __int64 v50; // [rsp+F8h] [rbp-F0h]
  _BYTE pData[32]; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v52[32]; // [rsp+120h] [rbp-C8h] BYREF
  _BYTE v53[32]; // [rsp+140h] [rbp-A8h] BYREF
  _BYTE v54[32]; // [rsp+160h] [rbp-88h] BYREF
  _BYTE v55[32]; // [rsp+180h] [rbp-68h] BYREF
  _BYTE v56[32]; // [rsp+1A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v39[1] = -2LL;
  v36 = a2;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v5, &unk_1801E09E1, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *((_BYTE *)this + 960) = 0;
    v6 = Microsoft::Diagnostics::SettingsManager::ClosePushNotificationChannel(this, a2, (__int64)a3, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC77,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return v8;
    }
    if ( (dword_18026EB98 & 4) == 0 )
    {
      *((_BYTE *)this + 961) = 1;
      return 2147942405LL;
    }
    v37 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"System\\Setup",
                (const WCHAR *)L"SystemSetupInProgress",
                &v37) >= 0
      && v37 == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v10, &unk_1801E090A, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v52);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xC8E,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
               (const char *)0xAA);
    }
    *((_BYTE *)this + 961) = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v44[0] = 0;
    v43 = si128;
    v42[0] = 0;
    v41 = si128;
    v40[0] = 0;
    if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetPushNotificationSettings(this, v44, v42, v40) )
    {
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v42);
      std::wstring::_Tidy_deallocate((__int64)v44);
      return 2147500033LL;
    }
    if ( !*((_QWORD *)this + 108) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        (__int64 *)this + 108,
        0LL);
      v13 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)this + 108,
              WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED,
              0,
              Microsoft::Diagnostics::SettingsManager::PushNotificationArrivedCallback,
              this,
              0LL,
              0,
              0);
      if ( v13 < 0 )
      {
        v14 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xCA8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return v14;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v15, &unk_1801E0955, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    if ( IsEnterCriticalPolicySectionExStubPresent() )
    {
      TickCount64 = GetTickCount64();
      v19 = (char *)EnterCriticalPolicySectionExStub(1LL, 0LL, 3LL);
      v39[0] = GetTickCount64() - TickCount64;
      LODWORD(v20) = hProvider;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v38 = v19;
        v47 = &v38;
        v48 = 8LL;
        v49 = v39;
        v50 = 8LL;
        TlgWrite(v21, &unk_1801E08BB, v22, v20, 4u, (EVENT_DATA_DESCRIPTOR *)v46);
        LODWORD(v20) = hProvider;
      }
      if ( ((unsigned __int64)(v19 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( (unsigned int)v20 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          TlgWrite(v23, &unk_1801E0809, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v54);
        *((_BYTE *)this + 960) = 1;
        if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          LeaveCriticalPolicySection(v19);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return 0LL;
      }
      LeaveCriticalPolicySection(v19);
    }
    if ( !v36
      || _InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL)
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                          + 1)) )
    {
      PushNotificationChannel = Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel(this, v44, v42);
      v30 = PushNotificationChannel;
      if ( PushNotificationChannel >= 0 )
      {
        v35 = 0;
        v31 = Microsoft::Diagnostics::SettingsManager::RegisterPushNotificationChannelWithOneSettings(this, v40, &v35);
        if ( v35 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
            TlgWrite(v32, &unk_1801E07B6, v33, v34, 2u, (EVENT_DATA_DESCRIPTOR *)v56);
          *((_BYTE *)this + 960) = 1;
        }
        if ( v31 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCEE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v31);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v44);
        result = (unsigned int)v31;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xCDF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)PushNotificationChannel);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v44);
        result = v30;
      }
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v26, &unk_1801E0865, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
      *((_BYTE *)this + 960) = 1;
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v42);
      std::wstring::_Tidy_deallocate((__int64)v44);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCF0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v7);
  }
  return result;
}
