/*
 * XREFs of ??0CNotificationDurationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AD7C
 * Callers:
 *     ?CreateInstance@CNotificationDurationSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006B9F0 (-CreateInstance@CNotificationDurationSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AAD0 (--0-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

SystemSettings::DataModel::CNotificationDurationSetting *__fastcall SystemSettings::DataModel::CNotificationDurationSetting::CNotificationDurationSetting(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  *((_DWORD *)this + 56) = 5;
  *(_QWORD *)this = &SystemSettings::DataModel::CNotificationDurationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
