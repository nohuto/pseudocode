/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18015BF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x180159F4C (--$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18017644C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18017948C (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18017951C (-SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  struct _GUID *v3; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  unsigned int v6; // [rsp+20h] [rbp-30h]
  unsigned int v7; // [rsp+20h] [rbp-30h]
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-18h] BYREF
  char v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = a2;
  HIBYTE(v6) = -(a2 != 0);
  LOBYTE(v6) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 24;
  BYTE1(v6) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 16;
  BYTE2(v6) = (unsigned __int16)-(a2 != 0) >> 8;
  v3 = 0LL;
  v8 = SystemSettings::Personalization::ColorSingleton::SetBaseSystemColor(this, v6);
  if ( v8 >= 0 )
  {
    HIBYTE(v7) = -(v11 != 0);
    LOBYTE(v7) = (unsigned int)(v11 != 0 ? -1 : -16777216) >> 24;
    BYTE1(v7) = (unsigned int)(v11 != 0 ? -1 : -16777216) >> 16;
    BYTE2(v7) = (unsigned __int16)-(v11 != 0) >> 8;
    SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v11 != 0 ? -1 : -16777216, v7);
  }
  if ( this )
    v3 = (struct _GUID *)((char *)this + 16);
  v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v10, v3, v4);
  ThemeSettingsTelemetry::SystemThemeBaseColorChanged<long &,_GUID,bool &>((__int64)&v8, &v9, (__int64)&v11);
  return (unsigned int)v8;
}
