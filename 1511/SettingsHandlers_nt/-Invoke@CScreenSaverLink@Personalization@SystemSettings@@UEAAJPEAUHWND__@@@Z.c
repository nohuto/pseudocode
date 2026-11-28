/*
 * XREFs of ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801683E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenScreenSaverLinkActivated@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180165034 (--$LockScreenScreenSaverLinkActivated@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18017644C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::Invoke(
        SystemSettings::Personalization::CScreenSaverLink *this,
        HWND a2,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  struct _GUID *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( this )
    v5 = (struct _GUID *)((char *)this + 16);
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v8, v5, a3);
  ThemeSettingsTelemetry::LockScreenScreenSaverLinkActivated<_GUID>(&v7);
  return SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(this, a2);
}
