/*
 * XREFs of ?ShouldShow@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F5970
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802F8E20 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 */

__int64 __fastcall CBrowseForFolder::ShouldShow(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4)
{
  return CBrowseForFolder::_ShouldShow(this, a2, a3, a4, 0);
}
