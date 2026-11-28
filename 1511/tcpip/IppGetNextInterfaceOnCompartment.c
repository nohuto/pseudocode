/*
 * XREFs of IppGetNextInterfaceOnCompartment @ 0x1C0060A40
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0073500 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllInterfaceParameters @ 0x1C0075A80 (IpGetAllInterfaceParameters.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C0157AD0 (IppGetNextNeighborOnCompartment.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterfaceOnCompartment(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  KIRQL v7; // r12
  _QWORD *i; // rbx
  volatile signed __int32 *v9; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD **)(a1 + 144);
  v4 = a1 + 128;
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
    v9 = (volatile signed __int32 *)(i - 21);
    if ( !a2 || memcmp((const void *)(v9 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 21;
      _InterlockedIncrement(v9 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  KeLowerIrql(v7);
  return v5;
}
