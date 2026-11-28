/*
 * XREFs of ?SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180152B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$ColorPrevalenceTitleBarChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x18014DF38 (--$ColorPrevalenceTitleBarChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *v2; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v3; // r8
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = this;
  LOBYTE(this) = a2;
  LODWORD(v9) = (*((__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *))v2
                 + 28))(this);
  *(struct _GUID *)v6 = *SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v7,
                           (struct _GUID *)v2 + 1,
                           v3);
  ThemeSettingsTelemetry::ColorPrevalenceTitleBarChanged<long &,_GUID,bool &>(
    (__int64)&v9,
    (__int128 *)v6,
    (__int64)&v10);
  v4 = (unsigned int)v9;
  if ( (int)v9 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v9);
    return v4;
  }
}
