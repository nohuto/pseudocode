/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEFBU_ITEMIDLIST@@@Z @ 0x18002BE50
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(LPCITEMIDLIST *this, const struct _ITEMIDLIST *a2)
{
  return ILIsEqual(a2, this[5]);
}
