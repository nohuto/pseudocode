/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C007797C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008EEEC (IppValidateSetAllInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C01705C0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0170930 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C0172E20 (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0185E70 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C0186150 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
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

  v3 = a1 + 17760;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 17776); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 17776) )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v7 + 36);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17768));
  KeLowerIrql(v5);
  return v7;
}
