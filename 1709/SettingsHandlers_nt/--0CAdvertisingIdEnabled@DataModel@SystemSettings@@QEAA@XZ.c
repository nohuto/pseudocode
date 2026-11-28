/*
 * XREFs of ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AA80C
 * Callers:
 *     ??$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800AA734 (--$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801E5E18 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CAdvertisingIdEnabled *__fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::CAdvertisingIdEnabled(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this)
{
  AdvertisingIdHelpers *v2; // rcx
  enum AdvertisingIdHelpers::AdvertisingIdDisableReason *v3; // r9

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAdvertisingIdEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 54) = 1;
  *((_DWORD *)this + 55) = 0;
  AdvertisingIdHelpers::QueryAdvertisingIdStatus(
    v2,
    (const unsigned __int16 *)this + 108,
    (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 220),
    v3);
  return this;
}
