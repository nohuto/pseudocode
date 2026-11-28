/*
 * XREFs of ??0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089B38
 * Callers:
 *     ??$Make@VCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x180088018 (--$Make@VCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18009507C (-IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *__fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::CConnectionShareNetworkProfileSetting(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this)
{
  bool *v2; // rdx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_WORD *)this + 96) = 0;
  *((_BYTE *)this + 194) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  SystemSettings::DataModel::IsUseWlanStrKeyOn(
    (SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *)((char *)this + 194),
    v2);
  return this;
}
