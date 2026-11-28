/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006A5C0
 * Callers:
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C0068BD4 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, const void *a3)
{
  int v6; // edi
  __int64 NeighborUnderNSLock; // rsi
  __int64 AddressOnInterfaceUnderLock; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 384));
    v6 = 1;
    if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (__int64)a3);
      if ( AddressOnInterfaceUnderLock )
      {
        v6 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  if ( v6 == 2 )
    v6 = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, a3, v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
