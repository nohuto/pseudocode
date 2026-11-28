/*
 * XREFs of ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocalAccountNoPolicyLink::get_IsApplicable(
        SystemSettings::DataModel::CLocalAccountNoPolicyLink *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x13) == 0;
  return 0LL;
}
