/*
 * XREFs of ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::Shell::JumpView::JumpListBrokered::QueryInterface(
           (Windows::Internal::Shell::JumpView::JumpListBrokered *)(a1 - 8),
           a2,
           a3);
}
