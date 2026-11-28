/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18018ADC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x1801869F4 (--$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A50BC (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  int v3; // eax
  struct _GUID *v4; // rbx
  int v5; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-2Ch] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char v13; // [rsp+68h] [rbp+18h] BYREF

  v13 = a2;
  HIBYTE(v8) = -(a2 != 0);
  LOBYTE(v8) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 24;
  BYTE1(v8) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 16;
  BYTE2(v8) = (unsigned __int16)-(a2 != 0) >> 8;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18044FC28 + 56LL))(qword_18044FC28, v8);
  v4 = 0LL;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0;
    *(_QWORD *)&v10 = &v8;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v10);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  v9 = v5;
  if ( v5 >= 0 )
  {
    HIBYTE(v8) = -(v13 != 0);
    LOBYTE(v8) = (unsigned int)(v13 != 0 ? -1 : -16777216) >> 24;
    BYTE1(v8) = (unsigned int)(v13 != 0 ? -1 : -16777216) >> 16;
    BYTE2(v8) = (unsigned __int16)-(v13 != 0) >> 8;
    SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v13 != 0 ? -1 : -16777216, v8);
  }
  if ( this )
    v4 = (struct _GUID *)((char *)this + 16);
  v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v11, v4, v6);
  ThemeSettingsTelemetry::SystemThemeBaseColorChanged<long &,_GUID,bool &>((__int64)&v9, &v10, (__int64)&v13);
  return v9;
}
