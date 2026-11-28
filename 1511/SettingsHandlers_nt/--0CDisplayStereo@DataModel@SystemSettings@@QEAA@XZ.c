/*
 * XREFs of ??0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBDC0
 * Callers:
 *     ??$Make@VCDisplayStereo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayStereo@DataModel@SystemSettings@@@12@XZ @ 0x1800B9F80 (--$Make@VCDisplayStereo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDispla.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180019FBC (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDisplayStereo *__fastcall SystemSettings::DataModel::CDisplayStereo::CDisplayStereo(
        SystemSettings::DataModel::CDisplayStereo *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CDisplayStereo::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CDisplayStereo::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(&g_DisplayDataSingleton);
  return this;
}
