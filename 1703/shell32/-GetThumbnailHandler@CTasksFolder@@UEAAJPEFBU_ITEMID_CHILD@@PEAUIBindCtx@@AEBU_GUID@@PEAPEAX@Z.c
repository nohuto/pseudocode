/*
 * XREFs of ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180315070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::GetThumbnailHandler(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CTasksFolder::_GetItemIcon((CTasksFolder *)((char *)this - 40), a2, 0LL, a4, a5);
}
