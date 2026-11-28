/*
 * XREFs of EdpInitAuditWorkQueue @ 0x1C009F184
 * Callers:
 *     WfpAleInitializeIo @ 0x1C009F0C8 (WfpAleInitializeIo.c)
 * Callees:
 *     <none>
 */

NTSTATUS EdpInitAuditWorkQueue()
{
  NTSTATUS result; // eax

  g_AppInfoCacheItem = 0;
  g_AuditWorkItem = 0;
  qword_1C01E6488 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
  qword_1C01E6498 = (__int64)&g_AuditWork;
  g_AuditWork.Flink = &g_AuditWork;
  result = ExSubscribeWnfStateChange(&g_hEdpPurgeWnfEvtHandle, &WNF_EDP_PURGE_APP_LEARNING_EVT, 1LL);
  if ( result < 0 )
    result = RtlNtStatusToDosError(result);
  g_WorkQueueInitialized = 1;
  return result;
}
