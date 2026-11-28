/*
 * XREFs of ??0CMagnifierZoomLevelSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A184
 * Callers:
 *     ?CreateInstance@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007A910 (-CreateInstance@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007E2D4 (--0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierZoomLevelSetting *__fastcall SystemSettings::DataModel::CMagnifierZoomLevelSetting::CMagnifierZoomLevelSetting(
        SystemSettings::DataModel::CMagnifierZoomLevelSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::CInBoxATRegDwordRangeSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierZoomLevelSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMagnifierZoomLevelSetting::`vftable';
  return this;
}
