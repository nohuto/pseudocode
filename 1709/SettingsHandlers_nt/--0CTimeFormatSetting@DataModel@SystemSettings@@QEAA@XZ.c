/*
 * XREFs of ??0CTimeFormatSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C33E4
 * Callers:
 *     ?CreateInstance@CTimeFormatSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C3C50 (-CreateInstance@CTimeFormatSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??0?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3140 (--0-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

SystemSettings::DataModel::CTimeFormatSetting *__fastcall SystemSettings::DataModel::CTimeFormatSetting::CTimeFormatSetting(
        SystemSettings::DataModel::CTimeFormatSetting *this)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeFormatSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
