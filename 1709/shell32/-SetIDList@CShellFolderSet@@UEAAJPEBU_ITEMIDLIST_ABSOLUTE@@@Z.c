/*
 * XREFs of ?SetIDList@CShellFolderSet@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180024EB0
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180024EE0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CShellFolderSet::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !this[2] )
    return SHILClone(a2, this + 2);
  return result;
}
