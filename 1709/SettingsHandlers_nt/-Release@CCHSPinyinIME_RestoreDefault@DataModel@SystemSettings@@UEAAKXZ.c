/*
 * XREFs of ?Release@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAKXZ @ 0x1800284F0
 * Callers:
 *     ?Release@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800419C0 (-Release@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800419D0 (-Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800419E0 (-Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800419F0 (-Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180041A00 (-Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180041A10 (-Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 *     ?Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180041A20 (-Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 *     ?Release@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@W7EAAKXZ @ 0x180041A30 (-Release@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180041A40 (-Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180042DD0 (-Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(this);
}
