/*
 * XREFs of _CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor$3 @ 0x18013710C
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800062A0 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor_3()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
