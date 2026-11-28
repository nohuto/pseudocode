/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C00616BC
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllRouteParameters @ 0x1C006A450 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00775C0 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008695C (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CB3C (IppValidateSetAllLocalAddressParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C014EC80 (IpSetAllWakeUpPatternParameters.c)
 *     IppGetNextSubInterface @ 0x1C014F2C4 (IppGetNextSubInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015018C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1C0157A3C (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C0157AD0 (IppGetNextNeighborOnCompartment.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0158EE0 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C015E570 (IpSetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x1C015E994 (IppGetNextProxyNeighbor.c)
 *     IpIpsProviderAttachToInterface @ 0x1C015EDE0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C015F110 (IpIpsProviderDetachFromInterface.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01733C0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01736A0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // si
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 17936;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 17952); i != (_QWORD *)(a1 + 17952); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
    {
      _InterlockedIncrement(v7 + 36);
      goto LABEL_8;
    }
  }
  v7 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17944));
  KeLowerIrql(v5);
  return v7;
}
