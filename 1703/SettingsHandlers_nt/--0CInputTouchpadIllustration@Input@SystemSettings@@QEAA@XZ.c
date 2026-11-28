/*
 * XREFs of ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x1801B8048
 * Callers:
 *     ??$Make@VCInputTouchpadIllustration@Input@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchpadIllustration@Input@SystemSettings@@@12@XZ @ 0x1801B7F70 (--$Make@VCInputTouchpadIllustration@Input@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003F23C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800516A8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1800535E4 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B0BEC (-Register@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Input::CInputTouchpadIllustration *__fastcall SystemSettings::Input::CInputTouchpadIllustration::CInputTouchpadIllustration(
        SystemSettings::Input::CInputTouchpadIllustration *this)
{
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchpadIllustration::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Input::CInputTouchpadIllustration::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 232,
    0x18uLL,
    20,
    (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  *((_BYTE *)this + 712) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v2,
    (__int64)this + 200);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v3);
  return this;
}
