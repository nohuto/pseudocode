/*
 * XREFs of ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ @ 0x18044BE08
 * Callers:
 *     ??1CTaskLock@@MEAA@XZ @ 0x18044BC74 (--1CTaskLock@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
