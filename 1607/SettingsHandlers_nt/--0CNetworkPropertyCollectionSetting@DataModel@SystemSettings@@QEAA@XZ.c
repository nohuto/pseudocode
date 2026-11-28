/*
 * XREFs of ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800973F4
 * Callers:
 *     ??0CEthernetAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x18009732C (--0CEthernetAdapterProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMobileBroadbandProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x18009BB94 (--0CMobileBroadbandProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A7B34 (--0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F790 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkPropertyCollectionSetting *__fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CNetworkPropertyCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
