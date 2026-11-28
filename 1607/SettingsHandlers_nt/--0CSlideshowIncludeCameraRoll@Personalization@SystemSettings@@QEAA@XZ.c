/*
 * XREFs of ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180196118
 * Callers:
 *     ??$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@12@XZ @ 0x1801958F0 (--$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8408 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180190E94 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::CSlideshowIncludeCameraRoll *__fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::CSlideshowIncludeCameraRoll(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowIncludeCameraRoll::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::CSlideshowIncludeCameraRoll::`vftable';
  *((_DWORD *)this + 44) = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v2,
    (__int64)this + 200);
  return this;
}
