/*
 * XREFs of ??0CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F2410
 * Callers:
 *     ??$Make@VCSetDateTimeFlyout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSetDateTimeFlyout@DataModel@SystemSettings@@@12@XZ @ 0x1800F21A0 (--$Make@VCSetDateTimeFlyout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSe.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CSetDateTimeFlyout *__fastcall SystemSettings::DataModel::CSetDateTimeFlyout::CSetDateTimeFlyout(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  SystemSettings::DataModel::CSetDateTimeFlyout *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CPCSystemRenamePC::`vftable';
  *((_WORD *)this + 120) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  result = this;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  return result;
}
