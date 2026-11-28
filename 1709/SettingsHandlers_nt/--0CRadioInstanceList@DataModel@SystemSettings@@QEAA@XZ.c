/*
 * XREFs of ??0CRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x180197F58
 * Callers:
 *     ??$Make@VCRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x180197AA8 (--$Make@VCRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180197FEC (--0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x180199260 (-Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180199FA8 (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CRadioInstanceList *__fastcall SystemSettings::DataModel::CRadioInstanceList::CRadioInstanceList(
        SystemSettings::DataModel::CRadioInstanceList *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CRadioInstanceListBase::CRadioInstanceListBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(v2);
  SystemSettings::DataModel::CRadioInstanceList::Initialize(this);
  return this;
}
