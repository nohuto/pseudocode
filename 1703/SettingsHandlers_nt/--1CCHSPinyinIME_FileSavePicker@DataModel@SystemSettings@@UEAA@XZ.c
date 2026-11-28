/*
 * XREFs of ??1CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F900
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::CCHSPinyinIME_ExportSelfLearnedPhrases_::_1_::dtor$0 @ 0x1801286F2 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--CCHSPinyinIME_ExportSelfLear.c)
 *     ??1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F80C (--1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::_CCHSPinyinIME_ExportSelfLearnedPhrases_::_1_::dtor$0 @ 0x18012F88E (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--_CCHSPinyinIME_ExportSelfLea.c)
 *     ??_ECCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133CD0 (--_ECCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::~CCHSPinyinIME_FileSavePicker(
        SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
