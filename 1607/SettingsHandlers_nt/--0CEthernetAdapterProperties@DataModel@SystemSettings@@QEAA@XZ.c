/*
 * XREFs of ??0CEthernetAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x18009732C
 * Callers:
 *     ??$Make@VCEthernetAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEthernetAdapterProperties@DataModel@SystemSettings@@@12@XZ @ 0x1800972C8 (--$Make@VCEthernetAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800973F4 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CEthernetAdapterProperties *__fastcall SystemSettings::DataModel::CEthernetAdapterProperties::CEthernetAdapterProperties(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
  *((_QWORD *)this + 105) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable';
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_BYTE *)this + 848) = 0;
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 856), 0, 0);
  return this;
}
