/*
 * XREFs of ??1LanguageFeatureMetadata@@QEAA@XZ @ 0x1800555FC
 * Callers:
 *     __lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus__::_1_::dtor$1 @ 0x18004FF96 (__lambda_d682b2c37d6c3dc6906fa5815d2e3035_--operator()_enum_SystemSettings--Accessibility--Brail.c)
 *     __lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus__::_1_::dtor$3 @ 0x18004FFA2 (__lambda_d682b2c37d6c3dc6906fa5815d2e3035_--operator()_enum_SystemSettings--Accessi_ea_18004FFA2.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x1800572C6 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices_::_1_::dtor$1 @ 0x18005867A (_SystemSettings--Accessibility--CBrailleLogicSingleton--EnumerateInstalledDevices_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices_::_1_::dtor$3 @ 0x180058686 (_SystemSettings--Accessibility--CBrailleLogicSingleton--EnumerateInstalledDevices_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleInstallationSetting::Invoke_::_1_::dtor$1 @ 0x180061F6B (_SystemSettings--Accessibility--CBrailleInstallationSetting--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice_::_1_::dtor$3 @ 0x180062C06 (_SystemSettings--Accessibility--CBrailleLogicSingleton--ModifyDevice_--_1_--dtor$3.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$4 @ 0x180062FB9 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x180063C04 (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled_::_1_::dtor$1 @ 0x180064C01 (_SystemSettings--Accessibility--CBrailleLogicSingleton--SetIsInstalled_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice_::_1_::dtor$1 @ 0x180066A5E (_SystemSettings--Accessibility--CBrailleLogicSingleton--UpdateSelectedDevice_--_1_--dtor$1.c)
 *     _CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan_::_1_::dtor$0 @ 0x18013903B (_CLanguageFeaturesOnDemandSingleton--IsFeaturePayloadStateLessThan_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall LanguageFeatureMetadata::~LanguageFeatureMetadata(void **this)
{
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
