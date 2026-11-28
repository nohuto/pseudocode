/*
 * XREFs of ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C
 * Callers:
 *     ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C914 (-RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C300 (-ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x18002C9D0 (-GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV-$basic_string@GU.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800759E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     IsEnterCriticalPolicySectionExStubPresent @ 0x18007A248 (IsEnterCriticalPolicySectionExStubPresent.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(
        PVOID *CallbackContext,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char v4; // r13
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  NTSTATUS v10; // eax
  ULONGLONG TickCount64; // rdi
  char *v12; // rbx
  const GUID *v13; // r9
  int PushNotificationChannel; // eax
  unsigned int v15; // ebx
  int v16; // ebx
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  unsigned int v20; // ebx
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  const struct _TlgProvider_t *v29; // rcx
  const GUID *v30; // r8
  const GUID *v31; // r9
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const GUID *v34; // r9
  unsigned int CallbackContexta; // [rsp+20h] [rbp-1C8h]
  _BYTE v36[4]; // [rsp+40h] [rbp-1A8h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-1A4h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-1A0h] BYREF
  char *v39; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v40[2]; // [rsp+58h] [rbp-190h] BYREF
  _WORD v41[8]; // [rsp+68h] [rbp-180h] BYREF
  __int64 v42; // [rsp+78h] [rbp-170h]
  __int64 v43; // [rsp+80h] [rbp-168h]
  _WORD v44[8]; // [rsp+88h] [rbp-160h] BYREF
  __int64 v45; // [rsp+98h] [rbp-150h]
  __int64 v46; // [rsp+A0h] [rbp-148h]
  _WORD v47[8]; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-130h]
  __int64 v49; // [rsp+C0h] [rbp-128h]
  _BYTE v50[32]; // [rsp+D0h] [rbp-118h] BYREF
  char **v51; // [rsp+F0h] [rbp-F8h]
  __int64 v52; // [rsp+F8h] [rbp-F0h]
  _QWORD *v53; // [rsp+100h] [rbp-E8h]
  __int64 v54; // [rsp+108h] [rbp-E0h]
  _BYTE v55[32]; // [rsp+120h] [rbp-C8h] BYREF
  _BYTE v56[32]; // [rsp+140h] [rbp-A8h] BYREF
  _BYTE v57[32]; // [rsp+160h] [rbp-88h] BYREF
  _BYTE v58[32]; // [rsp+180h] [rbp-68h] BYREF
  _BYTE v59[32]; // [rsp+1A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v40[1] = -2LL;
  v4 = a2;
  try
  {
    *((_BYTE *)CallbackContext + 928) = 0;
    v6 = Microsoft::Diagnostics::CSettingsManager::ClosePushNotificationChannel(
           (Microsoft::Diagnostics::CSettingsManager *)CallbackContext,
           a2,
           a3,
           a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB1F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6,
        CallbackContexta);
      return v7;
    }
    if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                      (__int64)&gs_lifetimeManager,
                      &v38,
                      0) & 4) == 0 )
    {
      *((_BYTE *)CallbackContext + 929) = 1;
      return 2147942405LL;
    }
    v37 = 0;
    if ( Microsoft::Diagnostics::Utils::Registry::GetDword(
           HKEY_LOCAL_MACHINE,
           L"System\\Setup",
           L"SystemSetupInProgress",
           &v37) >= 0
      && v37 == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v17, &unk_1801CB5C0, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xB36,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                 (const char *)0xAA,
                 CallbackContexta);
    }
    else
    {
      *((_BYTE *)CallbackContext + 929) = 0;
      v48 = 0LL;
      v49 = 7LL;
      v47[0] = 0;
      v45 = 0LL;
      v46 = 7LL;
      v44[0] = 0;
      v42 = 0LL;
      v43 = 7LL;
      v41[0] = 0;
      if ( !(unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
                               CallbackContext,
                               v47,
                               v44,
                               v41) )
      {
        std::wstring::_Tidy_deallocate_only(v41);
        std::wstring::_Tidy_deallocate_only(v44);
        std::wstring::_Tidy_deallocate_only(v47);
        return 2147500033LL;
      }
      if ( !CallbackContext[104] )
      {
        wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
          CallbackContext + 104,
          0LL);
        v10 = RtlSubscribeWnfStateChangeNotification(
                CallbackContext + 104,
                WNF_TEL_SETTINGS_PUSH_NOTIFICATION_RECEIVED,
                0,
                Microsoft::Diagnostics::CSettingsManager::PushNotificationArrivedCallback,
                CallbackContext,
                0LL,
                0,
                0);
        if ( v10 < 0 )
        {
          v20 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0xB50,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v10,
                  CallbackContexta);
          std::wstring::_Tidy_deallocate_only(v41);
          std::wstring::_Tidy_deallocate_only(v44);
          std::wstring::_Tidy_deallocate_only(v47);
          return v20;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite(v21, &unk_1801CB57A, v22, v23, 2u, (EVENT_DATA_DESCRIPTOR *)v56);
      }
      if ( !(unsigned __int8)IsEnterCriticalPolicySectionExStubPresent() )
        goto LABEL_15;
      TickCount64 = GetTickCount64();
      v12 = (char *)EnterCriticalPolicySectionExStub(1LL, 0LL, 3LL);
      v40[0] = GetTickCount64() - TickCount64;
      LODWORD(v13) = hProvider;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v39 = v12;
        v51 = &v39;
        v52 = 8LL;
        v53 = v40;
        v54 = 8LL;
        TlgWrite(v24, &unk_1801CB52B, v25, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v50);
        LODWORD(v13) = hProvider;
      }
      if ( ((unsigned __int64)(v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        LeaveCriticalPolicySection(v12);
LABEL_15:
        if ( !v4
          || _InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL)
          && Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                               + 1)) )
        {
          PushNotificationChannel = Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel(
                                      (__int64)CallbackContext,
                                      (__int64)v47,
                                      (__int64)v44);
          v15 = PushNotificationChannel;
          if ( PushNotificationChannel < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xB87,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)PushNotificationChannel,
              CallbackContexta);
            std::wstring::_Tidy_deallocate_only(v41);
            std::wstring::_Tidy_deallocate_only(v44);
            std::wstring::_Tidy_deallocate_only(v47);
            return v15;
          }
          else
          {
            v36[0] = 0;
            v16 = Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings(
                    (__int64)CallbackContext,
                    (__int64)v41,
                    v36);
            if ( v36[0] )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                TlgWrite(v32, &unk_1801CB426, v33, v34, 2u, (EVENT_DATA_DESCRIPTOR *)v59);
              *((_BYTE *)CallbackContext + 928) = 1;
            }
            if ( v16 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB96,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v16,
                CallbackContexta);
            std::wstring::_Tidy_deallocate_only(v41);
            std::wstring::_Tidy_deallocate_only(v44);
            std::wstring::_Tidy_deallocate_only(v47);
            return (unsigned int)v16;
          }
        }
        else
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            TlgWrite(v29, &unk_1801CB479, v30, v31, 2u, (EVENT_DATA_DESCRIPTOR *)v58);
          *((_BYTE *)CallbackContext + 928) = 1;
          std::wstring::_Tidy_deallocate_only(v41);
          std::wstring::_Tidy_deallocate_only(v44);
          std::wstring::_Tidy_deallocate_only(v47);
          return 0LL;
        }
      }
      if ( (unsigned int)v13 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v26, &unk_1801CB4CF, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)v57);
      *((_BYTE *)CallbackContext + 928) = 1;
      if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        LeaveCriticalPolicySection(v12);
      std::wstring::_Tidy_deallocate_only(v41);
      std::wstring::_Tidy_deallocate_only(v44);
      std::wstring::_Tidy_deallocate_only(v47);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB98,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v8);
  }
  return result;
}
