/*
 * XREFs of ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007B6EC
 * Callers:
 *     ?CreateInstance@CNarratorVoicesSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007BC50 (-CreateInstance@CNarratorVoicesSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AAD0 (--0-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::CNarratorVoicesSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  this[31].Ptr = 0LL;
  this[30].Ptr = &this[29];
  this[29].Ptr = &this[29];
  this->Ptr = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  LODWORD(this[32].Ptr) = 0;
  this[33].Ptr = 0LL;
  this[28].Ptr = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable';
  this[34].Ptr = 0LL;
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  InitializeSRWLock(this + 38);
  return this;
}
