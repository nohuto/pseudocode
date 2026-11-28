/*
 * XREFs of ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x18002C9D0
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180031310 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v8; // di
  bool v9; // bl
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  _BYTE v14[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE Src[32]; // [rsp+80h] [rbp-9h] BYREF

  std::wstring::wstring(Src, L"PushNotificationRegistrationPFN");
  v8 = 1;
  v9 = 1;
  if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, Src, a2) )
  {
    std::wstring::wstring(v15, L"PushNotificationRegistrationAppId");
    v8 = 3;
    if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, v15, a3) )
    {
      std::wstring::wstring(v14, L"PushNotificationRegistrationUri");
      v8 = 7;
      if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, v14, a4) )
        v9 = 0;
    }
  }
  if ( (v8 & 4) != 0 )
  {
    v8 &= ~4u;
    std::wstring::_Tidy_deallocate_only(v14);
  }
  if ( (v8 & 2) != 0 )
    std::wstring::_Tidy_deallocate_only(v15);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( !v9 )
    return 1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v11, &unk_1801CB677, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
  return 0;
}
