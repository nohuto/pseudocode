/*
 * XREFs of ??0CActivationBuyKeyActivated@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FE6C
 * Callers:
 *     ??$Make@VCActivationBuyKeyActivated@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBuyKeyActivated@DataModel@SystemSettings@@@12@XZ @ 0x18003FCBC (--$Make@VCActivationBuyKeyActivated@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ @ 0x180084348 (--0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::CActivationBuyKeyActivated(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this)
{
  SystemSettings::DataModel::CActivationBuyKey::CActivationBuyKey(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePkActivated::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CActivationChangePkActivated::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable';
  return this;
}
