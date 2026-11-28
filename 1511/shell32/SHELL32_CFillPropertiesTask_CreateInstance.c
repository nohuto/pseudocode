/*
 * XREFs of SHELL32_CFillPropertiesTask_CreateInstance @ 0x1802C0D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CFillPropertiesTask_CreateInstance(
        const struct _GUID *a1,
        struct CCollectionLock *a2,
        struct IUnknown *a3,
        struct IRunnableTask **a4)
{
  return CFillPropertiesTask_CreateInstance(a1, a2, a3, a4);
}
