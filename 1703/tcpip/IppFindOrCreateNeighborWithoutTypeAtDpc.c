/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0094884
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00947C8 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0079168 (IppUpdateAddressTypeUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 96);
    updated = IppUpdateAddressTypeUnderLock((__int64)a1, a3, 1u);
    _InterlockedDecrement(a1 + 98);
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
