/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C0020BD8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppGetNextProxyNeighbor @ 0x1C016AF80 (IppGetNextProxyNeighbor.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016B3F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016B720 (IpIpsProviderDetachFromInterface.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01805F0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01808D0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  _QWORD *i; // r8
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
  for ( i = *(_QWORD **)(a1 + 17752); i != (_QWORD *)(a1 + 17752); i = (_QWORD *)*i )
  {
    v6 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
    {
      _InterlockedIncrement(v6 + 36);
      goto LABEL_6;
    }
  }
  v6 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v4);
  return v6;
}
