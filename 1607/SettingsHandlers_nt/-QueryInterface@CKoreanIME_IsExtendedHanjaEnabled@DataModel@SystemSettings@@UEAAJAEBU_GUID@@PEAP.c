/*
 * XREFs of ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004D050
 * Callers:
 *     ?QueryInterface@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040DD0 (-QueryInterface@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@.c)
 *     ?QueryInterface@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042430 (-QueryInterface@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042440 (-QueryInterface@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUI.c)
 *     ?QueryInterface@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042450 (-QueryInterface@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCI@EAAJAEB.c)
 *     ?QueryInterface@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042F70 (-QueryInterface@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
