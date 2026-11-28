/*
 * XREFs of ??0CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DAD0
 * Callers:
 *     ??$Make@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@12@XZ @ 0x18004BFA0 (--$Make@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@Details@WRL@Micro.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *__fastcall SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::CBatterySaverSettingAddBackgourndAppButton(
        SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *this)
{
  SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
