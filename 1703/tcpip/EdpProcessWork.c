/*
 * XREFs of EdpProcessWork @ 0x1C019E3A0
 * Callers:
 *     EdpAuditNetworkAppEvtCallBack @ 0x1C019E5D0 (EdpAuditNetworkAppEvtCallBack.c)
 * Callees:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C019E108 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 */

__int64 EdpProcessWork()
{
  KIRQL i; // al
  __int64 v1; // rbx
  _QWORD *v2; // rax

  for ( i = ExAcquireSpinLockExclusive(&g_AuditWorkLock); ; i = ExAcquireSpinLockExclusive(&g_AuditWorkLock) )
  {
    byte_1C01E88F4 = i;
    if ( g_AuditWork.Flink == &g_AuditWork )
      break;
    v1 = qword_1C01E6498;
    v2 = *(_QWORD **)(qword_1C01E6498 + 8);
    if ( *(struct _LIST_ENTRY **)qword_1C01E6498 != &g_AuditWork || *v2 != qword_1C01E6498 )
      __fastfail(3u);
    --g_AuditWorkItem;
    qword_1C01E6498 = (__int64)v2;
    *v2 = &g_AuditWork;
    ExReleaseSpinLockExclusive(&g_AuditWorkLock, byte_1C01E88F4);
    EdpWriteLogAndCacheAppInfo(*(const unsigned __int16 **)(v1 - 16), *(_DWORD *)(v1 - 4), *(_DWORD *)(v1 - 8) == 6);
    ExFreePoolWithTag((PVOID)(v1 - 16), 0);
  }
  ExReleaseSpinLockExclusive(&g_AuditWorkLock, i);
  return 0LL;
}
