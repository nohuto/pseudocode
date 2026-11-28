/*
 * XREFs of ?GetCurFolder@CBitBucket@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032F1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::GetCurFolder(const struct _ITEMIDLIST_RELATIVE **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[11], a2);
}
