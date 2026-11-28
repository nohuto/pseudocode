/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C008C6B4
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C008C20C (IppDetectGatewayReachability.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 *     IppFindUnicastRoute @ 0x1C015591C (IppFindUnicastRoute.c)
 *     IppGetNeighborFromPath @ 0x1C0155B9C (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0155C54 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0155DF8 (IppGetRouteFromPath.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
