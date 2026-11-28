/*
 * XREFs of IppGetFirstInterface @ 0x1C006162C
 * Callers:
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0061330 (IppGetAllUnicastAddressesOnHost.c)
 *     IppEnumerateAllAddresses @ 0x1C0098930 (IppEnumerateAllAddresses.c)
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 *     IppGetFirstProxyNeighbor @ 0x1C015E918 (IppGetFirstProxyNeighbor.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0160DF0 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppGetFirstInterface(__int64 a1)
{
  volatile signed __int32 **v2; // r14
  __int64 v3; // rdi
  volatile signed __int32 *v4; // rbx
  KIRQL v5; // bp
  volatile signed __int32 *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (volatile signed __int32 **)(a1 + 17952);
  v3 = a1 + 17936;
  v4 = 0LL;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *v2;
  if ( *v2 != (volatile signed __int32 *)v2 )
  {
    v4 = v6 - 38;
    _InterlockedIncrement(v6 - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17944));
  KeLowerIrql(v5);
  return v4;
}
