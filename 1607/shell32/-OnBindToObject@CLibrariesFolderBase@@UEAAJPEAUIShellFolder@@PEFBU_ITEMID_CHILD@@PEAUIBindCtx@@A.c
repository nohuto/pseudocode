/*
 * XREFs of ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18036E160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLibrariesFolderBase::OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        struct _GUID *riid,
        void **a6)
{
  return CLibrariesFolderBase::_OnBindToObject(this, a2, a3, a4, riid, a6);
}
