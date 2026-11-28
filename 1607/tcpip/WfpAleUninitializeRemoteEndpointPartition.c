/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C014F570
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C007F3A0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     WfpAleUninitializeStatefulFiltering @ 0x1C0150464 (WfpAleUninitializeStatefulFiltering.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeRemoteEndpointPartition()
{
  PNDIS_RW_LOCK_EX *v0; // rcx
  __int64 i; // rsi
  _QWORD *v2; // rbx
  unsigned __int64 result; // rax
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)pRemoteEndpointTable + 1); v0 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable )
    {
      WfpAcquireFastWriteLock(&v0[9 * i + 2], &v4);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * i + 24));
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * i + 2, &v4);
      v2 = pRemoteEndpointTable;
      NdisFreeRWLock(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * i + 2));
      v2[9 * i + 2] = 0LL;
      i = (unsigned int)(i + 1);
    }
    result = WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  return result;
}
