/*
 * XREFs of EdpCleanupAuditWorkQueue @ 0x1C019E308
 * Callers:
 *     WfpAleInitializeIo @ 0x1C009F0C8 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0150780 (WfpAleShutdownIo.c)
 * Callees:
 *     ?EdppCleanupWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C019E2B8 (-EdppCleanupWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C019E7FC (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  struct _LIST_ENTRY *v1; // rcx

  if ( g_WorkQueueInitialized )
  {
    OldIrql = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    if ( g_hEdpPurgeWnfEvtHandle )
      ExUnsubscribeWnfStateChange();
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, OldIrql);
    byte_1C01E88F4 = ExAcquireSpinLockExclusive(&g_AuditWorkLock);
    EdppCleanupWorkItemList(v1);
    g_AuditWorkItem = 0;
    ExReleaseSpinLockExclusive(&g_AuditWorkLock, byte_1C01E88F4);
    g_WorkQueueInitialized = 0;
  }
}
