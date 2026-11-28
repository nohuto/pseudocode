/*
 * XREFs of ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180168E10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E3D40 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18016571C (--$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18017644C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::SetValue(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        char a2)
{
  LSTATUS v3; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  struct _GUID *v5; // rdx
  unsigned __int32 v6; // edi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v5 = 0LL;
  v6 = v3;
  if ( this )
    v5 = (struct _GUID *)((char *)this + 16);
  v8 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v9, v5, v4);
  ThemeSettingsTelemetry::LockScreenSlideshowOptimizePhotoSelectionChanged<_GUID,bool &>(&v8, (__int64)&v10);
  return v6;
}
