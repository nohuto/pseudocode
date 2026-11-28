/*
 * XREFs of ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D19B0
 * Callers:
 *     ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D1A70 (--0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A184 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall SystemSettings::DataModel::DisplayMonitorCollection::DisplayMonitorCollection(
        void **this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  this[23] = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[26] = 0LL;
  this[25] = this + 24;
  this[24] = this + 24;
  *this = &SystemSettings::DataModel::DisplayMonitorCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23] = &SystemSettings::DataModel::DisplayMonitorCollection::`vftable';
  this[27] = &g_DisplayDataSingleton;
  if ( IsDisplaySettingsTH2Enabled() )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(this[27]);
  return this;
}
