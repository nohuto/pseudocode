/*
 * XREFs of ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEAA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1800334DC
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180034ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180034ED8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v8; // di
  const GUID *v9; // r8
  const GUID *v10; // r9
  bool v11; // bl
  _QWORD v13[4]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD pData[4]; // [rsp+80h] [rbp-9h] BYREF

  std::wstring::wstring((char *)pData, (char *)L"PushNotificationRegistrationPFN");
  v8 = 1;
  v11 = 1;
  if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, pData, a2) )
  {
    std::wstring::wstring((char *)v14, (char *)L"PushNotificationRegistrationAppId");
    v8 = 3;
    if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, v14, a3) )
    {
      std::wstring::wstring((char *)v13, (char *)L"PushNotificationRegistrationUri");
      v8 = 7;
      if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, v13, a4) )
        v11 = 0;
    }
  }
  if ( (v8 & 4) != 0 )
  {
    v8 &= ~4u;
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  if ( (v8 & 1) != 0 )
    std::wstring::_Tidy(pData, 1, 0LL);
  if ( !v11 )
    return 1;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C350, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 0;
}
