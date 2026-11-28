/*
 * XREFs of ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C930
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x18002C7F8 (-UserCanSeeLocation@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateLink *this,
        char *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
