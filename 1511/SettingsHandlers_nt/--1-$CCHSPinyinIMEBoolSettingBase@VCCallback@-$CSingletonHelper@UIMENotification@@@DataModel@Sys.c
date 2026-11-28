/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180133A64
 * Callers:
 *     ??1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18013447C (--1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::_CCHSPinyinIME_IsAutoExpansionEnabled_::_1_::dtor$0 @ 0x1801345E9 (_SystemSettings--DataModel--CCHSPinyinIME_IsAutoExpansionEnabled--_CCHSPinyinIME_IsAutoExpansion.c)
 *     ??1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801347AC (--1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::_CCHSPinyinIME_IsDynamicCandidateRankingEnabled_::_1_::dtor$0 @ 0x180134919 (_SystemSettings--DataModel--CCHSPinyinIME_IsDynamicCandidateRankingEnabled--_CCHSPinyinIME_IsDyn.c)
 *     ??1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134944 (--1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::_CCHSPinyinIME_IsReadingAutoCorrectionEnabled_::_1_::dtor$0 @ 0x180134AB1 (_SystemSettings--DataModel--CCHSPinyinIME_IsReadingAutoCorrectionEnabled--_CCHSPinyinIME_IsReadi.c)
 *     ??1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134ADC (--1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::_CCHSPinyinIME_IsSelfLearningEnabled_::_1_::dtor$0 @ 0x180134C49 (_SystemSettings--DataModel--CCHSPinyinIME_IsSelfLearningEnabled--_CCHSPinyinIME_IsSelfLearningEn.c)
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A2E0 (--_G-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sy.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(
        SystemSettings::DataModel::CBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_QWORD *)this + 23);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
