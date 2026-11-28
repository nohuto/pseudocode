/*
 * XREFs of ?GetPushNotificationSettings@SettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180082758
 * Callers:
 *     ?ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18007DBDC (-ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C0D8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180083D70 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$cha_ea_180083D70.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SettingsManager::GetPushNotificationSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v8; // di
  bool v9; // bl
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  char v14[32]; // [rsp+40h] [rbp-49h] BYREF
  char v15[32]; // [rsp+60h] [rbp-29h] BYREF
  char pData[32]; // [rsp+80h] [rbp-9h] BYREF

  std::wstring::wstring(pData, L"PushNotificationRegistrationPFN");
  v8 = 1;
  v9 = 1;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, pData, a2) )
  {
    std::wstring::wstring(v15, L"PushNotificationRegistrationAppId");
    v8 = 3;
    if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, v15, a3) )
    {
      std::wstring::wstring(v14, L"PushNotificationRegistrationUri");
      v8 = 7;
      if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, v14, a4) )
        v9 = 0;
    }
  }
  if ( (v8 & 4) != 0 )
  {
    v8 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  if ( (v8 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( !v9 )
    return 1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v10, &unk_1801E0B0C, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
