/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C013DF64
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimPurgeAllLayerCache @ 0x1C013DF34 (TlShimPurgeAllLayerCache.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C013E0D8 (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a2;
  RtlAcquireWriteLock(a1, &LockHandle);
  if ( *((_BYTE *)v2 + 56) )
  {
    v2 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    TlShimReleaseLayerCache(&v5);
}
