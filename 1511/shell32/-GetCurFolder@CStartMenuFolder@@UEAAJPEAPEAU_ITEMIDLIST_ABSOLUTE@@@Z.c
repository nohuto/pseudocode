/*
 * XREFs of ?GetCurFolder@CStartMenuFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180107930
 * Callers:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetCurFolder(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(this[5], a2);
}
