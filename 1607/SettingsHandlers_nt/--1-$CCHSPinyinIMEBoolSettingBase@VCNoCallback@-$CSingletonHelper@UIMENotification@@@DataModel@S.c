/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801455A0
 * Callers:
 *     ??1CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801482F0 (--1CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::_CCHSPinyinIME_IsCandidateWindowContextMenuEnabled_::_1_::dtor$0 @ 0x180148473 (_SystemSettings--DataModel--CCHSPinyinIME_IsCandidateWindowContextMenuEnabled--_CCHSPinyinIME_Is.c)
 *     ??1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801484A0 (--1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::_CCHSPinyinIME_IsCloudCandidateEnabled_::_1_::dtor$0 @ 0x180148623 (_SystemSettings--DataModel--CCHSPinyinIME_IsCloudCandidateEnabled--_CCHSPinyinIME_IsCloudCandida.c)
 *     ??1CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180148D10 (--1CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::_CCHSPinyinIME_IsSymbolViewActionButtonEnabled_::_1_::dtor$0 @ 0x180148E93 (_SystemSettings--DataModel--CCHSPinyinIME_IsSymbolViewActionButtonEnabled--_CCHSPinyinIME_IsSymb.c)
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801505C0 (--_G-$CCHSPinyinIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(
        SystemSettings::DataModel::CBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
    &g_CHSPinyinIMELogicSingleton,
    (char *)this + 200);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
