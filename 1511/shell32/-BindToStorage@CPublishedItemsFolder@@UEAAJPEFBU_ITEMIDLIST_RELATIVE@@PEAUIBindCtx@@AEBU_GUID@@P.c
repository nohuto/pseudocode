/*
 * XREFs of ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B8830
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 */

__int64 __fastcall CPublishedItemsFolder::BindToStorage(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CLibrariesFolderBase::_OnBindToObject((CPublishedItemsFolder *)((char *)this - 32), 0LL, a2, a3, a4, a5);
}
