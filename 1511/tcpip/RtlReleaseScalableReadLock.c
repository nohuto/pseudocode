/*
 * XREFs of RtlReleaseScalableReadLock @ 0x1C0003FC8
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0003EBC (WfpAleAcquireEndpoint.c)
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

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
