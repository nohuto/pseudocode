/*
 * XREFs of ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18015F294
 * Callers:
 *     ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015F3D0 (--_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180159F60 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015D538 (-Unregister@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::CLockScreenPreview::~CLockScreenPreview(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  RTL_SRWLOCK *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rcx
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details *v5; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  *((_QWORD *)this + 31) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    (RTL_SRWLOCK *)this + 27);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
    v3,
    v2);
  v5 = (wil::details *)*((_QWORD *)this + 36);
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
