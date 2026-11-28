/*
 * XREFs of ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801431E4
 * Callers:
 *     ??0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143604 (--0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143670 (--0CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801436DC (--0CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143748 (--0CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801437B4 (--0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143820 (--0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18014388C (--0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ @ 0x1801438F8 (--0CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168438 (-Register@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(
        SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::Register(&g_CHSWubiIMELogicSingleton);
  return this;
}
