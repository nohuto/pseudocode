/*
 * XREFs of ??0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ @ 0x180201960
 * Callers:
 *     ??$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartMoreTilesEnabled@Start@SystemSettings@@@12@XZ @ 0x180200D64 (--$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStar.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Start::StartMoreTilesEnabled *__fastcall SystemSettings::Start::StartMoreTilesEnabled::StartMoreTilesEnabled(
        SystemSettings::Start::StartMoreTilesEnabled *this)
{
  SystemSettings::Start::StartMoreTilesEnabled *result; // rax

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_DWORD *)this + 46) = 6;
  *(_QWORD *)this = &SystemSettings::Start::StartMoreTilesEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_DWORD *)this + 47) = 8;
  return result;
}
