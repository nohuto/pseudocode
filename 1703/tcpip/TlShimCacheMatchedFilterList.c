/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C00567E4
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C0057738 (TlShimReleaseLayerCache.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     TlShimpPurgeLayerCache @ 0x1C013CB30 (TlShimpPurgeLayerCache.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r15
  KSPIN_LOCK v11; // rdx
  KSPIN_LOCK v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v16; // r8
  KSPIN_LOCK v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rax
  KSPIN_LOCK v20; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v10 = WfpPoolAllocNonPaged(0x40uLL, 0x636C7354u);
  if ( v10 )
  {
    v14 = a6;
  }
  else
  {
    v16 = a6;
    *(_WORD *)(a6 + 48) = a2;
    *(_DWORD *)(v16 + 44) = a3;
    *(_DWORD *)(v16 + 40) = a4;
    *(_QWORD *)(v16 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v16 + 24) = v16 + 16;
      *(_QWORD *)(v16 + 16) = v16 + 16;
    }
    else
    {
      *(_OWORD *)(v16 + 16) = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)(v16 + 16) + 8LL) = v16 + 16;
      **(_QWORD **)(v16 + 24) = v16 + 16;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v16 + 52) = 1;
    *(_BYTE *)(v16 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v17 = SpinLock[39];
    if ( !v17 )
      goto LABEL_6;
    v11 = SpinLock[39];
    while ( 1 )
    {
      v20 = v11;
      if ( *(_WORD *)(v11 + 48) == a2 )
        break;
      v11 = *(_QWORD *)v11;
      if ( v11 == v17 )
        goto LABEL_5;
    }
    TlShimpPurgeLayerCache(SpinLock);
    TlShimReleaseLayerCache(&v20);
LABEL_5:
    v12 = SpinLock[39];
    if ( v12 )
    {
      v18 = *(__int64 **)(v12 + 8);
      if ( *v18 != v12 )
        __fastfail(3u);
      v19 = a6;
      *(_QWORD *)a6 = v12;
      *(_QWORD *)(v19 + 8) = v18;
      *v18 = v19;
      *(_QWORD *)(v12 + 8) = v19;
    }
    else
    {
LABEL_6:
      v13 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v13 = v13;
      SpinLock[39] = (KSPIN_LOCK)v13;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v14 = 0LL;
    a6 = 0LL;
  }
  if ( v14 )
    WfpPoolFree(&a6);
  return (unsigned int)v10;
}
