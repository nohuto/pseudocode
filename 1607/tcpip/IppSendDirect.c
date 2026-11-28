/*
 * XREFs of IppSendDirect @ 0x1C0022AC4
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0078B00 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00AFFA0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA98 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017CEE8 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0094C18 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00A3C94 (IppUpdateAddressTypeUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppSendDirect(
        __int64 *a1,
        __int64 a2,
        __int64 NeighborUnderNSLock,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7,
        KIRQL NewIrql,
        __int64 a9)
{
  char v12; // r12
  char v13; // r15
  __int64 v14; // r14
  KIRQL v15; // al
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // rdi
  unsigned int updated; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+170h] [rbp+70h]
  __int64 v24; // [rsp+188h] [rbp+88h] BYREF

  v24 = a4;
  v23 = *a1;
  v12 = 0;
  v13 = 0;
  memset(v22, 0, sizeof(v22));
  v14 = a5;
  if ( !NeighborUnderNSLock )
  {
    v15 = KfRaiseIrql(2u);
    v16 = *a1;
    NewIrql = v15;
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v16 + 40) + 176LL))(v14);
    if ( *(int **)(*a1 + 40) == &Ipv4Global && v17 == 1 )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a1 + 48);
      updated = IppUpdateAddressTypeUnderLock(a1, v14, 1LL);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
      v17 = updated;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
    while ( *((_DWORD *)a1 + 74) )
      ;
    if ( v17 == 2 )
      v17 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, v14);
    if ( !NeighborUnderNSLock )
      NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, v14, v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(NewIrql);
    if ( !NeighborUnderNSLock )
    {
      v18 = a9;
      goto LABEL_13;
    }
    v12 = 1;
  }
  v18 = a9;
  if ( v24 )
  {
LABEL_12:
    v22[2] = a7;
    LOWORD(v22[6]) = 2;
    v22[3] = &IppSendDirectSessionState;
    v22[15] = v24;
    LOWORD(v22[7]) = a6;
    v22[20] = v23;
    LOBYTE(v22[24]) = 1;
    v22[0] = v18;
    v22[5] = NeighborUnderNSLock;
    v22[19] = v14;
    IppSendDatagramsCommon(
      0,
      0,
      *(_QWORD *)(v23 + 40),
      *(_QWORD *)(((unsigned __int64)a6 << 6) + *(_QWORD *)(v23 + 40) + 544),
      (unsigned int)v22);
    v18 = 0LL;
    goto LABEL_13;
  }
  RtlAcquireWriteLock((__int64)(a1 + 48), &v21);
  *(_DWORD *)(v18 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v24);
  KeReleaseInStackQueuedSpinLock(&v21);
  if ( *(int *)(v18 + 140) >= 0 )
  {
    v13 = 1;
    goto LABEL_12;
  }
LABEL_13:
  if ( v18 )
    NetioDereferenceNetBufferList(v18, 0LL);
  if ( v12 )
    IppDereferenceNeighbor(NeighborUnderNSLock);
  if ( v13 )
    IppDereferenceLocalAddress(v24);
}
