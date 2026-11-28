/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A3A70
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00A3964 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00A3C94 (IppUpdateAddressTypeUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 96);
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement(a1 + 98);
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
