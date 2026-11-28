/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180153090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x18014E6CC (--$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180170E10 (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  int v3; // eax
  int v4; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  unsigned int v7; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-2Ch] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = a2;
  HIBYTE(v7) = -(a2 != 0);
  LOBYTE(v7) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 24;
  BYTE1(v7) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 16;
  BYTE2(v7) = (unsigned __int16)-(a2 != 0) >> 8;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803BA538 + 56LL))(qword_1803BA538, v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = 0;
    *(_QWORD *)&v9 = &v7;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &SystemSettings::Personalization::g_ColorSingleton,
      &v9);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  v8 = v4;
  if ( v4 >= 0 )
  {
    HIBYTE(v7) = -(v12 != 0);
    LOBYTE(v7) = (unsigned int)(v12 != 0 ? -1 : -16777216) >> 24;
    BYTE1(v7) = (unsigned int)(v12 != 0 ? -1 : -16777216) >> 16;
    BYTE2(v7) = (unsigned __int16)-(v12 != 0) >> 8;
    SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v12 != 0 ? -1 : -16777216, v7);
  }
  v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v10,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v5);
  ThemeSettingsTelemetry::SystemThemeBaseColorChanged<long &,_GUID,bool &>((__int64)&v8, &v9, (__int64)&v12);
  return v8;
}
