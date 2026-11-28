/*
 * XREFs of ?BindToStorage@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F6F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall COtherUsersFolder::BindToStorage(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return COtherUsersFolder::BindToObject(this, a2, a3, a4, a5);
}
