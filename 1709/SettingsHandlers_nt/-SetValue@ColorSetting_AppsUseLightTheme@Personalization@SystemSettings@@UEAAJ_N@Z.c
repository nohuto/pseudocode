/*
 * XREFs of ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180152950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140AC0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180147918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z @ 0x18014E7A0 (--$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z.c)
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014F528 (--1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18015352C (-StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180170A5C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180170E10 (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        char a2)
{
  int Color; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v9[4]; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v11 = -2LL;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(this, 7LL, v9);
  v4 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)Color);
    return v4;
  }
  if ( ((v9[3] | ((v9[2] | ((v9[1] | (v9[0] << 8)) << 8)) << 8)) & 0xFFFFFF) != (a2 != 0 ? 0xFFFFFF : 0) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v12,
      (__int64)"UwpAppsUseDarkThemeValue");
    v12[0] = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v12);
    LOBYTE(v10) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 24;
    BYTE1(v10) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 16;
    BYTE2(v10) = (unsigned __int16)-(a2 != 0) >> 8;
    BYTE3(v10) = -(a2 != 0);
    v7 = SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v6, (unsigned int)v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v7);
      PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v12);
      return v4;
    }
    LOBYTE(v8) = a2 == 0;
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::UwpAppsUseDarkTheme<bool>((__int64)v12, (__int64)&v8);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v12,
      0);
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v12);
  }
  return 0LL;
}
