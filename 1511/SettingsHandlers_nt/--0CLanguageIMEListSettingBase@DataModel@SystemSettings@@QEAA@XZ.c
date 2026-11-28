/*
 * XREFs of ??0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801339F8
 * Callers:
 *     ??0CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@QEAA@XZ @ 0x180131DC0 (--0CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180131E50 (--0CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ @ 0x180131FC0 (--0CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@QEAA@XZ @ 0x18013232C (--0CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@QEAA@XZ @ 0x1801323BC (--0CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ @ 0x180132574 (--0CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x18013291C (--0CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@QEAA@XZ @ 0x180132A04 (--0CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@QEAA@XZ @ 0x180132A94 (--0CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@QEAA@XZ @ 0x180132BB4 (--0CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180132C44 (--0CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@QEAA@XZ @ 0x180132DE8 (--0CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@QEAA@XZ @ 0x180132F08 (--0CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180132F98 (--0CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@QEAA@XZ @ 0x18013313C (--0CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@QEAA@XZ @ 0x1801335C4 (--0CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@QEAA@XZ @ 0x1801338B8 (--0CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F988 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMEListSettingBase *__fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::CLanguageIMEListSettingBase(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageIMEListSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_BYTE *)this + 232) = 0;
  return this;
}
