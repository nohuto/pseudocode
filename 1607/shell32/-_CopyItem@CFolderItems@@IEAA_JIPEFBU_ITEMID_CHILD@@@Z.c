/*
 * XREFs of ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x18050A72C
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18050A790 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 */

LPITEMIDLIST __fastcall CFolderItems::_CopyItem(HDPA *this, int a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  LPITEMIDLIST v6; // rbx

  v5 = ILCloneFirst(a3);
  v6 = v5;
  if ( v5 && DPA_InsertPtr(this[11], a2, v5) == -1 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  return v6;
}
