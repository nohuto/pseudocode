/*
 * XREFs of ??0CMagnifierTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A10C
 * Callers:
 *     ?CreateInstance@CMagnifierTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007A870 (-CreateInstance@CMagnifierTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A52C (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode @ 0x18007AE54 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInLensMode.c)
 */

SystemSettings::DataModel::CMagnifierTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::CMagnifierTrackingSetting(
        SystemSettings::DataModel::CMagnifierTrackingSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMagnifierTrackingSetting::`vftable';
  *((_BYTE *)this + 256) = (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode(v2) == 0;
  return this;
}
