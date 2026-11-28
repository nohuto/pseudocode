/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180133AE4
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::CCHSPinyinIME_IsCloudCandidateEnabled_::_1_::dtor$0 @ 0x180132210 (_SystemSettings--DataModel--CCHSPinyinIME_IsCloudCandidateEnabled--CCHSPinyinIME_Is_ea_180132210.c)
 *     ??1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134614 (--1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::_CCHSPinyinIME_IsCloudCandidateEnabled_::_1_::dtor$0 @ 0x180134781 (_SystemSettings--DataModel--CCHSPinyinIME_IsCloudCandidateEnabled--_CCHSPinyinIME_IsCloudCandida.c)
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A320 (--_G-$CCHSPinyinIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(
        SystemSettings::DataModel::CBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_QWORD *)this + 23);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
