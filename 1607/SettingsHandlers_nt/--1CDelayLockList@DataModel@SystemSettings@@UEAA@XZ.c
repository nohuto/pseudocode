/*
 * XREFs of ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x18021E7E4
 * Callers:
 *     ??_GCDelayLockList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18021EA60 (--_GCDelayLockList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18003E9B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D8184 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x180221AE0 (-_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180274AA0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDelayLockList::~CDelayLockList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details *Ptr; // rcx

  this->Ptr = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[25].Ptr = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  v2 = this + 29;
  this[29].Ptr = &SystemSettings::DataModel::CDelayLockList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::DataModel::g_MachineLockSingleton,
    this + 25);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Unregister(v3, v2);
  if ( LOBYTE(this[43].Ptr) )
  {
    SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems((SystemSettings::DataModel::CDelayLockList *)this);
    LOBYTE(this[43].Ptr) = 0;
  }
  Ptr = (wil::details *)this[46].Ptr;
  if ( Ptr )
    wil::details::delete_wnf_subscription_state(Ptr, v4);
  `eh vector destructor iterator'(
    &this[35],
    8uLL,
    6,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>);
  SystemSettings::DataModel::CListSetting::~CListSetting((SystemSettings::DataModel::CListSetting *)this);
}
