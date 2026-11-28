/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C0162E44
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C0008740 (IpNlpConfirmForwardReachability.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppConfirmNeighborReachability @ 0x1C01626DC (IppConfirmNeighborReachability.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0140800 (IppInspectNeighborDiscoveryComplete.c)
 */

void __fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rdi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v3[1] = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v3[2] = a1;
    NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, v3);
  }
  else
  {
    IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
}
