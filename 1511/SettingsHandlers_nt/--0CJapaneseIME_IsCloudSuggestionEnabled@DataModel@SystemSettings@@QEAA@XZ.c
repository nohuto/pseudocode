/*
 * XREFs of ??0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180133384
 * Callers:
 *     ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130E0C (--$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801331CC (--0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CJapaneseIME_IsCloudSuggestionEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::CJapaneseIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
