/*
 * XREFs of ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C1D0
 * Callers:
 *     ??_GCAccessPointListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CA10 (--_GCAccessPointListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     WwanProfileCleanup @ 0x180216694 (WwanProfileCleanup.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CAccessPointListSetting::~CAccessPointListSetting(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CAccessPointListSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CAccessPointListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  if ( *((_BYTE *)this + 259) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(*((_QWORD *)this + 34));
  v2 = (void *)*((_QWORD *)this + 108);
  if ( v2 )
  {
    free(v2);
    *((_QWORD *)this + 108) = 0LL;
  }
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  WwanProfileCleanup((char *)this + 896);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 6400);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 6376);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 6352);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 6328);
  v3 = (void *)*((_QWORD *)this + 108);
  if ( v3 )
    free(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this + 32);
}
