/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BC60
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent(a2, this[5], 0) )
    return 1;
  return v4;
}
