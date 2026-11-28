/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C0172E28
 * Callers:
 *     Ipv6pInitializeSubInterface @ 0x1C0006C00 (Ipv6pInitializeSubInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C0006D30 (Ipv4pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppUpdateNeighborAddress @ 0x1C000F1C0 (IppUpdateNeighborAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppResetNeighborUnderLock @ 0x1C00112E4 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00113B8 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C016BDA4 (IppUpdateAddressTypeUnderLock.c)
 *     IppTraceNeighborState @ 0x1C01732BC (IppTraceNeighborState.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const IN6_ADDR *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  __int64 NeighborUnderLock; // rbx
  __int64 updated; // r12
  BOOLEAN v11; // al
  int v12; // edi
  int v13; // edi
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  _LIST_ENTRY **v16; // rax
  unsigned int v17; // edi
  void *v18; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  __int64 v20; // r8
  unsigned int v22; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v25; // [rsp+A0h] [rbp+18h]

  v25 = a3;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v22 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v8 + 176))(a2);
  if ( v22 - 1 > 3 )
    return 3221225485LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    v11 = IN6_IS_ADDR_LOOPBACK(a2);
  }
  else
  {
    if ( a2->u.Byte[0] == 127 )
      return 3221225485LL;
    v11 = 0;
  }
  if ( v11 )
    return 3221225485LL;
  RtlAcquireReadLock(v4 + 96, &NewIrql);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 36, &LockHandle);
  while ( *((_DWORD *)v4 + 74) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = (__int64)NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_34;
LABEL_28:
    if ( (*(_BYTE *)(NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        NeighborUnderLock,
        v25,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 5) + 10LL));
    }
    else
    {
      updated = IppUpdateNeighbor(NeighborUnderLock, (const UCHAR *)v25, 1, 1, 0);
      if ( (dword_1C01F6F34 & 0x20000000) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL, 1LL);
      *(_BYTE *)(NeighborUnderLock + 69) |= 1u;
      *(_DWORD *)(NeighborUnderLock + 64) = 6;
    }
    goto LABEL_33;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = (__int64)v16;
    if ( v16 )
    {
      if ( (*((_BYTE *)v16 + 69) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_35;
      }
      goto LABEL_28;
    }
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_19:
    v17 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v22);
    if ( v17 == 1 )
      NeighborUnderLock = (__int64)IppFindNeighborUnderNSLock((__int64)v4, 0LL, a2);
    if ( NeighborUnderLock )
    {
      v18 = *(void **)(NeighborUnderLock + 16);
      if ( v18 != (void *)a1 )
      {
        IppDereferenceSubInterface(v18);
        *(_QWORD *)(NeighborUnderLock + 16) = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64)v4, a1, (__int64)a2, v17);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_35;
      }
    }
    goto LABEL_28;
  }
  if ( v13 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = (__int64)v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock(NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL));
      NeighborUnderLock = 0LL;
LABEL_33:
      v14 = 0;
      goto LABEL_35;
    }
LABEL_34:
    v14 = -1073741275;
    goto LABEL_35;
  }
  v14 = -1073741811;
LABEL_35:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement(v4 + 98);
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor(NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated, v20);
  }
  return v14;
}
