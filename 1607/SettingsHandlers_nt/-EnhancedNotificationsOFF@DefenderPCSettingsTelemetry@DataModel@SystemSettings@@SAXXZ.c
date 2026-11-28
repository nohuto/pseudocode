/*
 * XREFs of ?EnhancedNotificationsOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x18023117C
 * Callers:
 *     ?SetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802321F0 (-SetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x180231AD8 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 */

void SystemSettings::DataModel::DefenderPCSettingsTelemetry::EnhancedNotificationsOFF(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)SystemSettings::DataModel::DefenderPCSettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180383C0B, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
