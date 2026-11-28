/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180198080
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EA160 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x180195334 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x1801A0D90 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801A37E8 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801A3EE8 (-SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  struct _GUID *v3; // rdi
  unsigned __int32 v4; // r14d
  bool IsFolderSupported; // bl
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  bool v7; // r15
  SystemSettings::Personalization::CSlideshowFolderHelper *v8; // rcx
  bool v9; // zf
  struct IShellItem *v10; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h]
  __int64 v16; // [rsp+58h] [rbp-10h]
  char v17; // [rsp+A0h] [rbp+38h] BYREF
  char v18; // [rsp+A8h] [rbp+40h] BYREF
  struct IShellItem *v19; // [rsp+B0h] [rbp+48h] BYREF
  struct IShellItem *ppv; // [rsp+B8h] [rbp+50h] BYREF

  v18 = a2;
  v3 = 0LL;
  v4 = 0;
  v17 = 0;
  if ( a2 )
  {
    ppv = 0LL;
    IsFolderSupported = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v6, ppv, 0);
    v19 = 0LL;
    v7 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v19) >= 0 )
      v7 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v8, v19, 0);
    if ( IsFolderSupported && v7 )
    {
      v4 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 1);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v9 = !IsFolderSupported;
      v10 = ppv;
      if ( !v9 )
        v10 = v19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v10->lpVtbl->GetDisplayName)(
        v10,
        0LL,
        &v14);
      SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        (SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_18044FE10,
        v14);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(&qword_18044FE08, 2LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
      v17 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v4 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 0);
  }
  if ( this )
    v3 = (struct _GUID *)((char *)this + 16);
  v13 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)&v14, v3, v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(
    &v13,
    (__int64)&v18,
    (__int64)&v17);
  return v4;
}
