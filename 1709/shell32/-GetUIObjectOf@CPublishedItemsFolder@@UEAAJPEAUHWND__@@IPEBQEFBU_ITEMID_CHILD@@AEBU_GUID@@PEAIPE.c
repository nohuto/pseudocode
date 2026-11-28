/*
 * XREFs of ?GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802D67B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017B4A4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHIL.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetUIObjectOf(
        CPublishedItemsFolder *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  return CLibrariesFolderBase::_OnGetUIObjectOf(
           (CPublishedItemsFolder *)((char *)this - 32),
           0LL,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
