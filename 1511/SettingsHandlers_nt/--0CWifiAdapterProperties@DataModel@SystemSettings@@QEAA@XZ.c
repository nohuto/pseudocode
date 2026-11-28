/*
 * XREFs of ??0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x18009EE90
 * Callers:
 *     ??$Make@VCWifiAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWifiAdapterProperties@DataModel@SystemSettings@@@12@XZ @ 0x18009EE14 (--$Make@VCWifiAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B7D8 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CWifiAdapterProperties::CWifiAdapterProperties(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  this->LockSemaphore = 0LL;
  this->OwningThread = &this->LockCount;
  *(_QWORD *)&this->LockCount = &this->LockCount;
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CNetworkPropertyCollectionSetting *)&this->SpinCount);
  this[20].LockSemaphore = 0LL;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CWifiAdapterProperties::`vftable';
  LOBYTE(this[5].LockSemaphore) = 0;
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CWifiAdapterProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  BYTE4(this[35].SpinCount) = 0;
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)&this[1].LockCount = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[1].OwningThread = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[5].SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  InitializeCriticalSectionEx(this + 36, 0, 0);
  return this;
}
