/*
 * XREFs of ??0CEthernetAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B728
 * Callers:
 *     ??$Make@VCEthernetAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEthernetAdapterProperties@DataModel@SystemSettings@@@12@XZ @ 0x18006B6AC (--$Make@VCEthernetAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B7D8 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CEthernetAdapterProperties::CEthernetAdapterProperties(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  this->LockSemaphore = 0LL;
  this->OwningThread = &this->LockCount;
  *(_QWORD *)&this->LockCount = &this->LockCount;
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CNetworkPropertyCollectionSetting *)&this->SpinCount);
  this[20].LockSemaphore = 0LL;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CEthernetAdapterProperties::`vftable';
  LOBYTE(this[5].LockSemaphore) = 0;
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CEthernetAdapterProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  LOBYTE(this[20].SpinCount) = 0;
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)&this[1].LockCount = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[1].OwningThread = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[5].SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  InitializeCriticalSectionEx(this + 21, 0, 0);
  return this;
}
