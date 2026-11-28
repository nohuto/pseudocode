/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18018B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18006C650 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x18018921C (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x180196E10 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801994E0 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // edi
  bool IsFolderSupported; // bl
  SystemSettings::Personalization::CSlideshowFolderHelper *v5; // rcx
  bool v6; // r14
  SystemSettings::Personalization::CSlideshowFolderHelper *v7; // rcx
  bool v8; // zf
  struct IShellItem *v9; // rbx
  unsigned __int16 *v10; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  __int128 v13; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  char v17; // [rsp+90h] [rbp+30h] BYREF
  char v18; // [rsp+98h] [rbp+38h] BYREF
  struct IShellItem *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v18 = a2;
  v3 = 0;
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
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v5, ppv, 0);
    v19 = 0LL;
    v6 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v19) >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v7, v19, 0);
    if ( IsFolderSupported && v6 )
    {
      v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 1);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v8 = !IsFolderSupported;
      v9 = ppv;
      if ( !v8 )
        v9 = v19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v9->lpVtbl->GetDisplayName)(v9, 0LL, &v14);
      v10 = (unsigned __int16 *)&pszDefault;
      if ( v14 )
        v10 = v14;
      StringCchCopyW(word_1804070E0, 0x104uLL, (size_t *)v10);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(&qword_1804070D8, 2LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      v17 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 0);
  }
  v13 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v14,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(
    &v13,
    (__int64)&v18,
    (__int64)&v17);
  return v3;
}
