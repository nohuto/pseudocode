/*
 * XREFs of ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D1A70
 * Callers:
 *     ??$Make@VDisplayMonitorCollection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayMonitorCollection@DataModel@SystemSettings@@@12@XZ @ 0x1800D1868 (--$Make@VDisplayMonitorCollection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D19B0 (--0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 */

void **__fastcall SystemSettings::DataModel::DisplayMonitorCollection::DisplayMonitorCollection(
        void **this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayMonitorCollection::DisplayMonitorCollection(this, a2);
  *this = &SystemSettings::DataModel::DisplayMonitorCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23] = &SystemSettings::DataModel::DisplayMonitorCollection::`vftable';
  return this;
}
