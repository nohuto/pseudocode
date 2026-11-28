/*
 * XREFs of EdpCleanupAuditWorkQueue @ 0x1C01AFA88
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B356C (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C015A8F8 (WfpAleShutdownIo.c)
 * Callees:
 *     ?EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01AF89C (-EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01AFE0C (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  struct _LIST_ENTRY *v1; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_1C01FABCC = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    if ( g_hEdpPurgeWnfEvtHandle )
      ExUnsubscribeWnfStateChange();
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C01FABCC);
    OldIrql = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    EdpCleanupAppWorkItemList(v1);
    g_AuditAppWorkItem = 0;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    g_WorkQueueInitialized = 0;
  }
}
