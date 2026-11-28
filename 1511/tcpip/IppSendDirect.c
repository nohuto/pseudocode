/*
 * XREFs of IppSendDirect @ 0x1C00282D0
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0028C90 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C007F8E0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008EA2C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C016FFF0 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00603F8 (IppUpdateAddressTypeUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppSendDirect(
        __int64 a1,
        _LIST_ENTRY *a2,
        _LIST_ENTRY **a3,
        __int64 a4,
        const void *a5,
        int a6,
        __int64 a7,
        KIRQL NewIrql,
        __int64 a9)
{
  __int64 v9; // rax
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  char v13; // r12
  char v14; // r15
  const void *v15; // r14
  KIRQL v16; // al
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rbx
  unsigned int updated; // eax
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+170h] [rbp+70h]
  __int64 v25; // [rsp+188h] [rbp+88h] BYREF

  v25 = a4;
  v9 = *(_QWORD *)a1;
  NeighborUnderNSLock = a3;
  memset(v23, 0, sizeof(v23));
  v24 = v9;
  v13 = 0;
  v14 = 0;
  v15 = a5;
  if ( !a3 )
  {
    v16 = KfRaiseIrql(2u);
    v17 = *(_QWORD *)a1;
    NewIrql = v16;
    v18 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)(v17 + 120) + 176LL))(v15);
    if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global && v18 == 1 )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376));
      updated = IppUpdateAddressTypeUnderLock(a1, v15, 1LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      v18 = updated;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
    while ( *(_DWORD *)(a1 + 296) )
      ;
    if ( v18 == 2 )
      v18 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, v15);
    if ( !NeighborUnderNSLock )
      NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, a2, v15, v18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(NewIrql);
    if ( !NeighborUnderNSLock )
    {
      v19 = a9;
      goto LABEL_13;
    }
    v13 = 1;
  }
  v19 = a9;
  if ( v25 )
  {
LABEL_12:
    v23[2] = a7;
    LOWORD(v23[6]) = 2;
    v23[3] = &IppSendDirectSessionState;
    v23[15] = v25;
    v23[20] = v24;
    LOBYTE(v23[24]) = 1;
    v23[0] = v19;
    LOWORD(v23[7]) = a6;
    v23[5] = NeighborUnderNSLock;
    v23[19] = v15;
    IppSendDatagramsCommon(
      a6,
      0,
      *(_QWORD *)(v24 + 120),
      *(_QWORD *)(((unsigned __int64)(unsigned __int16)a6 << 6) + *(_QWORD *)(v24 + 120) + 552),
      (unsigned int)v23);
    v19 = 0LL;
    goto LABEL_13;
  }
  RtlAcquireWriteLock(a1 + 376, &v21);
  *(_DWORD *)(v19 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v25);
  KeReleaseInStackQueuedSpinLock(&v21);
  if ( *(int *)(v19 + 140) >= 0 )
  {
    v14 = 1;
    goto LABEL_12;
  }
LABEL_13:
  if ( v19 )
    NetioDereferenceNetBufferList(v19, 0LL);
  if ( v13 )
    IppDereferenceNeighbor(NeighborUnderNSLock);
  if ( v14 )
    IppDereferenceLocalAddress(v25);
}
