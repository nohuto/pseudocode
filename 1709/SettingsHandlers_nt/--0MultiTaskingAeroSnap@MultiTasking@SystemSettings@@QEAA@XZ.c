/*
 * XREFs of ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B1E28
 * Callers:
 *     ??$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@@12@XZ @ 0x1801B1918 (--$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000E758 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::MultiTasking::MultiTaskingAeroSnap *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::MultiTaskingAeroSnap(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::MultiTasking::g_AeroSnapSingleton,
    (__int64)this + 216);
  (*(void (__fastcall **)(__int64 *))(SystemSettings::MultiTasking::g_AeroSnapSingleton + 8))(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
  return this;
}
