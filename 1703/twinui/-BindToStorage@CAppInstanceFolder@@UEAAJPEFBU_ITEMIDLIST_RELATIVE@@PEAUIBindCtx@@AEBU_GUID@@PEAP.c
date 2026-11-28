/*
 * XREFs of ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180377330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::BindToStorage(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidl,
        IBindCtx *pbc,
        const _GUID *riid,
        IShellItem *ppv)
{
  return CAppInstanceFolder::BindToObject(this, pidl, pbc, riid, ppv);
}
