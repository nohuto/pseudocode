/*
 * XREFs of IppGetNextInterface @ 0x1C0061270
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllInterfaceParameters @ 0x1C0075A80 (IpGetAllInterfaceParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00775C0 (IpGetAllInterfaceHopParameters.c)
 *     IppEnumerateAllAddresses @ 0x1C0098930 (IppEnumerateAllAddresses.c)
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     IppGetNextSubInterface @ 0x1C014F2C4 (IppGetNextSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1C0157A3C (IppGetNextNeighbor.c)
 *     IppGetFirstProxyNeighbor @ 0x1C015E918 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C015E994 (IppGetNextProxyNeighbor.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0160DF0 (IppUpdateIpsServiceChainsForClient.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01733C0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  KIRQL v7; // r12
  _QWORD *i; // rbx
  volatile signed __int32 *v9; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD **)(a1 + 17952);
  v4 = a1 + 17936;
  v5 = 0LL;
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 19);
    if ( !a2 || memcmp((const void *)(v9 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 19;
      _InterlockedIncrement(v9 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17944));
  KeLowerIrql(v7);
  return v5;
}
