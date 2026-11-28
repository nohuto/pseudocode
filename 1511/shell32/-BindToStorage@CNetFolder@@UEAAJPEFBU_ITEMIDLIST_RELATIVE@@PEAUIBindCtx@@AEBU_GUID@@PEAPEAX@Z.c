/*
 * XREFs of ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CNetFolder::BindToStorage(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  return CNetFolder::BindToObject(this, a2, a3, a4, a5);
}
