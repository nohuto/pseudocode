/*
 * XREFs of ??0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180197D90
 * Callers:
 *     ??$Make@VCRadioAirplaneMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioAirplaneMode@DataModel@SystemSettings@@@12@XZ @ 0x180197978 (--$Make@VCRadioAirplaneMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180199FA8 (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CRadioAirplaneMode *__fastcall SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode(
        SystemSettings::DataModel::CRadioAirplaneMode *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::DelayedProgressDisplayer::`vftable';
  *((_QWORD *)this + 33) = this;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 32) = CreateThreadpoolTimer(
                             SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback,
                             (char *)this + 248,
                             0LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(v2);
  return this;
}
