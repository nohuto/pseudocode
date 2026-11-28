/*
 * XREFs of ?BindToStorage@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppsFolder::BindToStorage(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CAppsFolder::BindToObject(this, a2, a3, a4, a5);
}
