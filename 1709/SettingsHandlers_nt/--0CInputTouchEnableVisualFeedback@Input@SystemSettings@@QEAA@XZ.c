/*
 * XREFs of ??0CInputTouchEnableVisualFeedback@Input@SystemSettings@@QEAA@XZ @ 0x18018CA00
 * Callers:
 *     ?CreateInstance@CInputTouchEnableVisualFeedback@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018CAB0 (-CreateInstance@CInputTouchEnableVisualFeedback@Input@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchEnableVisualFeedback *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::CInputTouchEnableVisualFeedback(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchEnableVisualFeedback::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
