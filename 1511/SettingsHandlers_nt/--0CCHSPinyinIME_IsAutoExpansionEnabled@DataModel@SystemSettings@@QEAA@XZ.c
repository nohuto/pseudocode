/*
 * XREFs of ??0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801320EC
 * Callers:
 *     ??$Make@VCCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012EE98 (--$Make@VCCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180131C94 (--0-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sys.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::CCHSPinyinIME_IsAutoExpansionEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this)
{
  SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::`vftable';
  return this;
}
