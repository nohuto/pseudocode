/*
 * XREFs of ??1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x180097454
 * Callers:
 *     ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180097534 (--_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x180097C88 (-_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::~CEthernetAdapterProperties(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 240) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
      *((_QWORD *)this + 31),
      this);
  SystemSettings::DataModel::CEthernetAdapterProperties::_ClearConnectionProperties(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 856));
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
}
