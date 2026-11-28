/*
 * XREFs of ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x180155E00
 * Callers:
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x1801568F8 (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049798 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot(
        SystemSettings::Personalization::LockScreenStatusSlot *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenStatusSlot::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 54) = 8;
  *((_DWORD *)this + 59) = -1;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 12) = (char *)this + 216;
  return this;
}
