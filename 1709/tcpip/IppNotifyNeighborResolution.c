/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C0172B5C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0031270 (IpNlpConfirmForwardReachability.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     IppConfirmNeighborReachability @ 0x1C0172504 (IppConfirmNeighborReachability.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01490F4 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 *__fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rdi
  __int64 *result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v3[1] = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v3[2] = a1;
    result = (__int64 *)NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, v3);
  }
  else
  {
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
