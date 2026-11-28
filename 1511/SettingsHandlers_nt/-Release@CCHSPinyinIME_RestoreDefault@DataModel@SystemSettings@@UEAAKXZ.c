/*
 * XREFs of ?Release@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAKXZ @ 0x180147170
 * Callers:
 *     ?Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180014C50 (-Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@WiFiPaidDescription@DataModel@SystemSettings@@W7EAAKXZ @ 0x180014F80 (-Release@WiFiPaidDescription@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800158B0 (-Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
