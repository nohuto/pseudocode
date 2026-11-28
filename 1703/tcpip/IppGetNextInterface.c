/*
 * XREFs of IppGetNextInterface @ 0x1C0076D20
 * Callers:
 *     IpEnumerateAllUnicastAddresses @ 0x1C003A770 (IpEnumerateAllUnicastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C003E780 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C003E890 (IpEnumerateAllMulticastAddresses.c)
 *     IppInterfaceRundown @ 0x1C00A4C3C (IppInterfaceRundown.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172834 (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C0172DA0 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C0172E20 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0185E70 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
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

  v3 = (_QWORD **)(a1 + 17776);
  v4 = a1 + 17760;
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
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17768));
  KeLowerIrql(v7);
  return v5;
}
