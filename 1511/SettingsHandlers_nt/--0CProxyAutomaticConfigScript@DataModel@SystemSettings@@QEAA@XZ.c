/*
 * XREFs of ??0CProxyAutomaticConfigScript@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6D2C
 * Callers:
 *     ??$Make@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@12@XZ @ 0x1800A8684 (--$Make@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??$Make@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@12@XZ @ 0x1800B6930 (--$Make@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CProxyAutomaticConfigScript *__fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::CProxyAutomaticConfigScript(
        SystemSettings::DataModel::CProxyAutomaticConfigScript *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CProxyAutomaticConfigScript::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  return this;
}
