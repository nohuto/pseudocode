/*
 * XREFs of ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DBD04
 * Callers:
 *     ??$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DBC10 (--$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180213778 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingId.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CAdvertisingIdEnabled *__fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::CAdvertisingIdEnabled(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this)
{
  enum AdvertisingIdHelpers::AdvertisingIdDisableReason *v2; // r8

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAdvertisingIdEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 46) = 1;
  *((_DWORD *)this + 47) = 0;
  AdvertisingIdHelpers::QueryAdvertisingIdStatus(
    (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 184),
    (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 188),
    v2);
  return this;
}
