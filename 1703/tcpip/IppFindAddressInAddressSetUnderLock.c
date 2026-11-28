/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C00880D0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0093AC4 (IppCreateLocalTemporaryAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 *     IppFindAddressInAddressSet @ 0x1C0169808 (IppFindAddressInAddressSet.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C00512BC (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0089258 (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressSet @ 0x1C0089A20 (IppGetAddressSet.c)
 */

__int64 __fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r11d
  __int64 v6; // r10
  __int64 AddressSet; // rax
  __int64 AdaptiveTableEntry; // rax

  v4 = 0LL;
  IppGetAddressEntrySize(a3);
  AddressSet = IppGetAddressSet(v6, v5);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(AddressSet, a2);
  if ( AdaptiveTableEntry )
  {
    v4 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
  }
  return v4;
}
