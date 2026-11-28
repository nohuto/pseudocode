/*
 * XREFs of ??0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DA88
 * Callers:
 *     ??$Make@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@12@XZ @ 0x18004BE7C (--$Make@VCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F8EC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *__fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::CBatterySaverBrightnessDimmingControl(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
