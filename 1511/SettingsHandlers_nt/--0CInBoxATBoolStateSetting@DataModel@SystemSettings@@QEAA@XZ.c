/*
 * XREFs of ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180036354
 * Callers:
 *     ??0CInboxATRunningStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800317E0 (--0CInboxATRunningStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033A84 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033ADC (--0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180019FBC (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATBoolStateSetting *__fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting *result; // rax

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  result = this;
  *((_WORD *)this + 108) = 0;
  return result;
}
