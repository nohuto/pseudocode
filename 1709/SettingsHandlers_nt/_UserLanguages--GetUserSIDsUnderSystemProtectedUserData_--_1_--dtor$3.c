/*
 * XREFs of _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$3 @ 0x180123B56
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800062A0 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor_3()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
