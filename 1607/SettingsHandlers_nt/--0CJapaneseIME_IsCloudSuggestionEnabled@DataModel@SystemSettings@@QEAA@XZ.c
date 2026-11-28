/*
 * XREFs of ??0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801448B4
 * Callers:
 *     ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013FA58 (--$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801446B4 (--0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CJapaneseIME_IsCloudSuggestionEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::CJapaneseIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
