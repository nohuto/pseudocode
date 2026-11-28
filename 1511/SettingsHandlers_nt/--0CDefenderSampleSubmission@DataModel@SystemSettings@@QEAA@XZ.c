/*
 * XREFs of ??0CDefenderSampleSubmission@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE3BC
 * Callers:
 *     ??$Make@VCDefenderSampleSubmission@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderSampleSubmission@DataModel@SystemSettings@@@12@XZ @ 0x1801FDFF8 (--$Make@VCDefenderSampleSubmission@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F8EC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF4B0 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDefenderSampleSubmission *__fastcall SystemSettings::DataModel::CDefenderSampleSubmission::CDefenderSampleSubmission(
        SystemSettings::DataModel::CDefenderSampleSubmission *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDefenderSampleSubmission::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDefenderSampleSubmission::GetValue(this);
  return this;
}
