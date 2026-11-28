/*
 * XREFs of IppNotifyNeighborChange @ 0x1C000F2AC
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C000F1C0 (IppUpdateNeighborAddress.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0031270 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C00AAF38 (IppUpdateNeighborReachability.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C001A92C (IppTraceNeighborChangeNotificationEvent.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  signed __int32 v12; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rdi

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) != 0
    && (*(_BYTE *)(a1 + 69) & 8) != 0
    && RoReferenceEx((volatile signed __int32 *)(v10 + 17448)) )
  {
    v11 = *(_QWORD *)(v10 + 17440) + 144LL;
    do
    {
      if ( (*(_DWORD *)v11 & 1) != 0 )
        goto LABEL_12;
      v12 = *(_DWORD *)v11;
    }
    while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)v11, v12 + 2, v12) );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v11 + 8), 0, 0);
LABEL_12:
      IppDereferenceNsiClientContext(v10);
      return;
    }
    memset(PoolWithTag, 0, 0x38uLL);
    v14[2] = a1;
    v14[1] = IppNotifyNeighborChangeAtPassive;
    *((_DWORD *)v14 + 6) = a2;
    *((_DWORD *)v14 + 7) = 1;
    if ( a3 )
    {
      *((_OWORD *)v14 + 2) = *(_OWORD *)a3;
      v14[6] = *(_QWORD *)(a3 + 16);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    NetioInsertWorkQueue(v9 + 80, v14);
    IppTraceNeighborChangeNotificationEvent(a1, a4);
  }
}
