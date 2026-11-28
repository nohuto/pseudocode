/*
 * XREFs of _Concurrency::details::_MakeVoidToUnitFunc_::_1_::dtor$5 @ 0x18013503B
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800062A0 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void Concurrency::details::_MakeVoidToUnitFunc_::_1_::dtor_5()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
