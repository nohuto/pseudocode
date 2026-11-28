/*
 * XREFs of ??_GCNetSetMeteredConnection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098B28
 * Callers:
 *     ??_ECNetSetMeteredConnection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800404B0 (--_ECNetSetMeteredConnection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180055904 (--1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNetSetMeteredConnection *__fastcall SystemSettings::DataModel::CNetSetMeteredConnection::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CNetSetMeteredConnection::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNetSetMeteredConnection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 232) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
      *((_QWORD *)this + 30),
      this);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting((SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
