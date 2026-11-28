/*
 * XREFs of EdppAppEventsPurgeCallback @ 0x1C019E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C019E7FC (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

__int64 EdppAppEventsPurgeCallback()
{
  struct _LIST_ENTRY *v0; // rcx

  if ( g_WorkQueueInitialized )
  {
    OldIrql = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, OldIrql);
  }
  return 0LL;
}
