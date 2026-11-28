/*
 * XREFs of ??0?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801263AC
 * Callers:
 *     ??0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128A50 (--0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128AB8 (--0CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128B20 (--0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128B88 (--0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128BF0 (--0CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128C58 (--0CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128CC0 (--0CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128D28 (--0CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128D90 (--0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128DF8 (--0CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128E60 (--0CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128EC8 (--0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128F30 (--0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128F98 (--0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129068 (--0CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801290D0 (--0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129138 (--0CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@QEA.c)
 *     ??0CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801291A0 (--0CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ @ 0x180129284 (--0CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180013240 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBoolSetting_False *__fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(
        SystemSettings::DataModel::CBoolSetting_False *a1)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(a1);
  *((_QWORD *)a1 + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)a1 + 28) = 0LL;
  *((_QWORD *)a1 + 27) = (char *)a1 + 208;
  *((_QWORD *)a1 + 26) = (char *)a1 + 208;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)a1 + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)a1 + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    (char *)&g_CHSPinyinIMELogicSingleton,
    (__int64)a1 + 200);
  return a1;
}
