/*
 * XREFs of ?BindToStorage@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AB560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHomeGroupUserFolder::BindToStorage(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserFolder::BindToObject(this, a2, a3, a4, a5);
}
