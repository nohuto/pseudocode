/*
 * XREFs of ??1CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6FAC
 * Callers:
 *     ??_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7880 (--_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18004EC30 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::~CInputTouchPadThreeFingerSlideEnabled(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this)
{
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::Input::g_InputTouchPadSingleton,
    (RTL_SRWLOCK *)this + 25);
  `vector destructor iterator'(
    (char *)this + 232,
    24LL,
    3LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
}
