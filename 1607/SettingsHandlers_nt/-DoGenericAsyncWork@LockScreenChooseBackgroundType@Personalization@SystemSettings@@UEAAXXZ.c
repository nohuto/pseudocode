/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801904D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800E28CC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18018F778 (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801905AC (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180190710 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A55C0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        struct _GUID *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 Data1; // rbx
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v4; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+20h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  int *v10; // [rsp+70h] [rbp+30h] BYREF

  Data1 = (int)this[17].Data1;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v9, a2);
  if ( (_DWORD)Data1 != v9 )
  {
    if ( (_DWORD)Data1 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 1);
    }
    else
    {
      if ( v9 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 0);
      if ( !(_DWORD)Data1 )
      {
        if ( (int)SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
                    (SystemSettings::Personalization::LockScreenChooseBackgroundType *)this,
                    1) < 0 )
        {
          LOBYTE(v8) = 0;
          v10 = &v8;
          SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
            (RTL_SRWLOCK *)&g_LockScreenBackgroundUpdatingSingleton,
            (_BYTE **)&v10);
        }
        goto LABEL_6;
      }
    }
    if ( !v9 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        (SystemSettings::Personalization::LockScreenChooseBackgroundType *)this,
        0);
LABEL_6:
    v8 = 0;
    v10 = &v8;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
      (unsigned int **)&v10);
    v6 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v7,
                      this + 1,
                      v5);
    ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
      &v6,
      (const WCHAR **)&off_18044A830[Data1],
      (LPCWSTR *)&off_18044A830[v9]);
  }
}
