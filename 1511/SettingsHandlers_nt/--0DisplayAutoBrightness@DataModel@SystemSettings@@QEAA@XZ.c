/*
 * XREFs of ??0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CD314
 * Callers:
 *     ??$Make@VDisplayAutoBrightness@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayAutoBrightness@DataModel@SystemSettings@@@12@XZ @ 0x1800CD098 (--$Make@VDisplayAutoBrightness@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CD258 (--0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 */

SystemSettings::DataModel::DisplayAutoBrightness *__fastcall SystemSettings::DataModel::DisplayAutoBrightness::DisplayAutoBrightness(
        SystemSettings::DataModel::DisplayAutoBrightness *this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayAutoBrightness::DisplayAutoBrightness(this, a2);
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayAutoBrightness::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::DisplayAutoBrightness::`vftable';
  return this;
}
