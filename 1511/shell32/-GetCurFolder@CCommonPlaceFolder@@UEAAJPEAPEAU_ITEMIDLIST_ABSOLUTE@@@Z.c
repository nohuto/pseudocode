/*
 * XREFs of ?GetCurFolder@CCommonPlaceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180395A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::GetCurFolder(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[15], a2);
}
