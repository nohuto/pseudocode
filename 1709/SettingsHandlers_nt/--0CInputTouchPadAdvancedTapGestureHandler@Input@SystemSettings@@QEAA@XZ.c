/*
 * XREFs of ??0CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801863A4
 * Callers:
 *     ??$Make@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@@12@XZ @ 0x180185F2C (--$Make@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18018626C (--0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *__fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::CInputTouchPadAdvancedTapGestureHandler(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this)
{
  SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::CInputTouchPadAdvancedGestureHandler(this);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
