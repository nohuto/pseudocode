/*
 * XREFs of ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A658C
 * Callers:
 *     ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A6E30 (--_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801542F8 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?Unregister@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801582F8 (-Unregister@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::~CLockScreenBackgroundPicker(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLockScreenBackgroundPicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CLockScreenBackgroundPicker::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  v3 = (RTL_SRWLOCK *)((char *)this + 288);
  *((_QWORD *)this + 36) = &SystemSettings::DataModel::CLockScreenBackgroundPicker::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)g_LockScreenBackgroundUpdatingSingleton,
    v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    v4,
    v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  SystemSettings::DataModel::CImagePicker::~CImagePicker(this);
}
