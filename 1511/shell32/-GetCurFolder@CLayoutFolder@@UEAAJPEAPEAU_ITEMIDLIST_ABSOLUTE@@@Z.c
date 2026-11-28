/*
 * XREFs of ?GetCurFolder@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetCurFolder(CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(*((_QWORD *)this + 9), a2);
}
