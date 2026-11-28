/*
 * XREFs of IppSendDirect @ 0x1C004E6D4
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C004E530 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C007A6C0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A4748 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C0182B38 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C0182F84 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0079168 (IppUpdateAddressTypeUnderLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AC3C8 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  char v12; // r13
  char v13; // r12
  __int64 v14; // r15
  KIRQL v15; // al
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // rdi
  unsigned int updated; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[34]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+180h] [rbp+80h]
  __int64 v25; // [rsp+198h] [rbp+98h] BYREF

  v25 = a4;
  v24 = *a1;
  v12 = 0;
  v13 = 0;
  memset(v23, 0, 0xD8uLL);
  v14 = a5;
  if ( !NeighborUnderNSLock )
  {
    v15 = KfRaiseIrql(2u);
    v16 = *a1;
    NewIrql = v15;
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v16 + 40) + 176LL))(v14);
    if ( *(int **)(*a1 + 40) == &Ipv4Global && v17 == 1 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a1 + 96);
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
      v19 = a9;
      goto LABEL_13;
    }
    v12 = 1;
  }
  v19 = a9;
  if ( v25 )
  {
LABEL_12:
    v23[2] = a7;
    LOWORD(v23[6]) = 2;
    v23[3] = &IppSendDirectSessionState;
    v23[16] = v25;
    LOWORD(v23[7]) = a6;
    v23[21] = v24;
    LOBYTE(v23[25]) = 1;
    v23[0] = v19;
    v23[5] = NeighborUnderNSLock;
    v23[20] = v14;
    IppSendDatagramsCommon(
      0LL,
      0,
      *(_QWORD *)(v24 + 40),
      *(_QWORD *)(((unsigned __int64)a6 << 6) + *(_QWORD *)(v24 + 40) + 560),
      (__int64)v23);
    v19 = 0LL;
    goto LABEL_13;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 48, &v22);
  while ( *((_DWORD *)a1 + 98) )
    ;
  *(_DWORD *)(v19 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v25);
  KeReleaseInStackQueuedSpinLock(&v22);
  if ( *(int *)(v19 + 140) >= 0 )
  {
    v13 = 1;
    goto LABEL_12;
  }
LABEL_13:
  if ( v19 )
    NetioDereferenceNetBufferList(v19, 0LL, v18);
  if ( v12 )
    IppDereferenceNeighbor(NeighborUnderNSLock);
  if ( v13 )
    IppDereferenceLocalAddress(v25);
}
