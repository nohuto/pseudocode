/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C0077F4C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C4B3C (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C013A084 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C013E0D8 (TlShimpPurgeLayerCache.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(__int64 a1, __int16 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // rbx
  __int64 *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v10 = WfpPoolAllocNonPaged(0x40uLL, 0x636C7354u, &a6);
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
    RtlAcquireWriteLockAtDpcLevel(a1, &LockHandle);
    v11 = *(_QWORD *)(a1 + 312);
    if ( !v11 )
      goto LABEL_8;
    v12 = *(_QWORD *)(a1 + 312);
    while ( 1 )
    {
      a6 = v12;
      if ( *(_WORD *)(v12 + 48) == a2 )
        break;
      v12 = *(_QWORD *)v12;
      if ( v12 == v11 )
        goto LABEL_7;
    }
    TlShimpPurgeLayerCache(a1);
    TlShimReleaseLayerCache((volatile signed __int32 **)&a6);
LABEL_7:
    v13 = *(_QWORD *)(a1 + 312);
    if ( v13 )
    {
      v17 = *(__int64 **)(v13 + 8);
      if ( *v17 != v13 )
        __fastfail(3u);
      *(_QWORD *)v16 = v13;
      *(_QWORD *)(v16 + 8) = v17;
      *v17 = v16;
      *(_QWORD *)(v13 + 8) = v16;
    }
    else
    {
LABEL_8:
      *(_QWORD *)(v16 + 8) = v16;
      *(_QWORD *)v16 = v16;
      *(_QWORD *)(a1 + 312) = v16;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v14 = 0LL;
    a6 = 0LL;
  }
  if ( v14 )
    WfpPoolFree((void **)&a6);
  return (unsigned int)v10;
}
