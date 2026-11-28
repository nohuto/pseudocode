/*
 * XREFs of ??0DisplayBrightness@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CD434
 * Callers:
 *     ??$Make@VDisplayBrightness@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayBrightness@DataModel@SystemSettings@@@12@XZ @ 0x1800CD178 (--$Make@VDisplayBrightness@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDisp.c)
 * Callees:
 *     ??0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CD36C (--0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 */

void **__fastcall SystemSettings::DataModel::DisplayBrightness::DisplayBrightness(
        void **this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayBrightness::DisplayBrightness(this, a2);
  *this = &SystemSettings::DataModel::DisplayBrightness::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23] = &SystemSettings::DataModel::DisplayBrightness::`vftable';
  return this;
}
