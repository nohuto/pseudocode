/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180055A90
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleInputTableTypeSetting::CBrailleInputTableTypeSetting_::_1_::dtor$0 @ 0x18005468A (_SystemSettings--Accessibility--CBrailleInputTableTypeSetting--CBrailleInputTableTypeSetting_--_.c)
 *     _SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::CBrailleOutputTableTypeSetting_::_1_::dtor$0 @ 0x180054A06 (_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting--CBrailleOutputTableTypeSetting_-.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::CBrailleTableLanguageInputSetting_::_1_::dtor$0 @ 0x180054BEE (_SystemSettings--Accessibility--CBrailleTableLanguageInputSetting--CBrailleTableLanguageInputSet.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::CBrailleTableLanguageOutputSetting_::_1_::dtor$0 @ 0x180054C76 (_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting--CBrailleTableLanguageOutputS.c)
 *     _SystemSettings::Accessibility::CBrailleInputTableTypeSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180056679 (_SystemSettings--Accessibility--CBrailleInputTableTypeSetting--_scalar_deleting_destructor__--_1.c)
 *     _SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18005686D (_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting--_scalar_deleting_destructor__--_.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800569B5 (_SystemSettings--Accessibility--CBrailleTableLanguageInputSetting--_scalar_deleting_destructor__.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180056A71 (_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting--_scalar_deleting_destructor_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this)
{
  char *v1; // rbx

  v1 = (char *)this + 32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)v1);
}
