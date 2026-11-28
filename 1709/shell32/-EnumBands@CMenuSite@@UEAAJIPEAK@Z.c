/*
 * XREFs of ?EnumBands@CMenuSite@@UEAAJIPEAK@Z @ 0x180494920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::EnumBands(CMenuSite *this, int a2, unsigned int *a3)
{
  if ( !a2 )
    *a3 = 0;
  return a2 != 0 ? 0x80004005 : 0;
}
