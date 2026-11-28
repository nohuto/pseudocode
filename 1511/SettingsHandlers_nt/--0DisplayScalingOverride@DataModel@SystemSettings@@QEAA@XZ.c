/*
 * XREFs of ??0DisplayScalingOverride@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CFAE8
 * Callers:
 *     ??$Make@VDisplayScalingOverride@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@12@XZ @ 0x1800CF5C8 (--$Make@VDisplayScalingOverride@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??0DisplayScalingOverride@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CF9F4 (--0DisplayScalingOverride@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 */

SystemSettings::DataModel::DisplayScalingOverride *__fastcall SystemSettings::DataModel::DisplayScalingOverride::DisplayScalingOverride(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayScalingOverride::DisplayScalingOverride(this, a2);
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayScalingOverride::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::DisplayScalingOverride::`vftable';
  return this;
}
