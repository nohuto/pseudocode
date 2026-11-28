/*
 * XREFs of ??1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3BA0
 * Callers:
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::DisplayRotationLockQuickAction_::_1_::dtor$0 @ 0x1800D3ADE (_SystemSettings--DataModel--DisplayRotationLockQuickAction--DisplayRotationLockQuickAction_--_1_.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::DisplayRotationLockSetting_::_1_::dtor$0 @ 0x1800D3B8E (_SystemSettings--DataModel--DisplayRotationLockSetting--DisplayRotationLockSetting_--_1_--dtor$0.c)
 *     ??1DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3C64 (--1DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::_DisplayRotationLockQuickAction_::_1_::dtor$0 @ 0x1800D3CE6 (_SystemSettings--DataModel--DisplayRotationLockQuickAction--_DisplayRotationLockQuickAction_--_1.c)
 *     ??1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3CF8 (--1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::_DisplayRotationLockSetting_::_1_::dtor$0 @ 0x1800D3D7A (_SystemSettings--DataModel--DisplayRotationLockSetting--_DisplayRotationLockSetting_--_1_--dtor$.c)
 *     ??_EDisplayRotationLockBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3D90 (--_EDisplayRotationLockBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::DisplayRotationLockBase::~DisplayRotationLockBase(
        SystemSettings::DataModel::DisplayRotationLockBase *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::DisplayRotationLockBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (__int64 *)((char *)this + 200);
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
