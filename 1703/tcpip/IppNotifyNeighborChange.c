/*
 * XREFs of IppNotifyNeighborChange @ 0x1C0087480
 * Callers:
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0065790 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C00AA698 (IppUpdateNeighborAddress.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C00BD390 (IppUpdateNeighborReachability.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C008A548 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

char __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rdi

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) == 0 )
    return (char)v4;
  if ( (*(_BYTE *)(a1 + 69) & 8) == 0 )
    return (char)v4;
  LOBYTE(v4) = RoReferenceEx((volatile signed __int32 *)(v10 + 17448));
  if ( !(_BYTE)v4 )
    return (char)v4;
  v11 = *(_QWORD *)(v10 + 17440);
  if ( !RoReferenceEx((volatile signed __int32 *)(v11 + 144)) )
  {
LABEL_10:
    LOBYTE(v4) = IppDereferenceNsiClientContext(v10);
    return (char)v4;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v13 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v11 + 152), 0, 0);
    goto LABEL_10;
  }
  memset(PoolWithTag, 0, 0x38uLL);
  v13[2] = a1;
  v13[1] = IppNotifyNeighborChangeAtPassive;
  *((_DWORD *)v13 + 6) = a2;
  *((_DWORD *)v13 + 7) = 1;
  if ( a3 )
  {
    *((_OWORD *)v13 + 2) = *(_OWORD *)a3;
    v13[6] = *(_QWORD *)(a3 + 16);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  NetioInsertWorkQueue(v9 + 80, v13);
  LOBYTE(v4) = IppTraceNeighborChangeNotificationEvent(a1, a4);
  return (char)v4;
}
