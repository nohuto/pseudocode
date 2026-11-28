/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01855E4
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C00243C0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     TtFireTimerEx @ 0x1C0022368 (TtFireTimerEx.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 */

PVOID *__fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 *a1, unsigned int a2)
{
  int v4; // edi
  __int64 *v5; // rbx
  PVOID *result; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  void *v9; // rbp
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 48), &LockHandle);
  v4 = TtFireTimerEx(a1[89], a2, P);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  while ( 1 )
  {
    v5 = (__int64 *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    v7 = *(_QWORD *)P[0];
    if ( *((PVOID **)P[0] + 1) != P || *(PVOID *)(v7 + 8) != P[0] )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v7 + 8) = P;
    v8 = v5[6];
    v9 = (void *)v5[5];
    if ( (*(_BYTE *)(v8 + 56) & 0x20) == 0 )
      Ipv6pSendNeighborAdvertisement(v5[5], 0LL, (__int64)(v5 + 7), v5[6]);
    IppDereferenceLocalAddress(v8);
    IppDereferenceSubInterface(v9);
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    result = (PVOID *)*a1;
    *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 20884LL) += v4;
    IppTimerProtocolTimersProcessed += v4;
  }
  return result;
}
