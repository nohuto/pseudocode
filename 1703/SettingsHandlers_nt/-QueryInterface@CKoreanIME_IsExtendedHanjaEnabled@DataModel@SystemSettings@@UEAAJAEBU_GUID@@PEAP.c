/*
 * XREFs of ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180051940
 * Callers:
 *     ?QueryInterface@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045470 (-QueryInterface@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCI@EAAJAEB.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045480 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045490 (-QueryInterface@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EA.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800454A0 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800454B0 (-QueryInterface@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
