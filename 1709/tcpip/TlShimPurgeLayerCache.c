/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C0145880
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C00371D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     TlShimPurgeAllLayerCache @ 0x1C0145848 (TlShimPurgeAllLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C01458F0 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C0145EAC (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v3 = v5;
  if ( *(_BYTE *)(v5 + 56) )
  {
    v3 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    TlShimReleaseLayerCache(&v5);
}
