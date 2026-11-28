/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C0047300
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0047200 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciInitializeMemoryOrderingLists @ 0x1C0037D00 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037F78 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C00382E0 (PciRangeListFromResourceList.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0039D84 (ArbAddInaccessibleAllocationRange.c)
 */

int __fastcall PciProgramMemoryArbiter(
        ULONGLONG a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  int result; // eax

  result = PciRangeListFromResourceList(a1, a2, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 96) || (result = ArbAddInaccessibleAllocationRange(a2, a5), result >= 0) )
    {
      result = ArbAddMmConfigRangeAsBootReserved(a2, a5);
      if ( result >= 0 )
        return PciInitializeMemoryOrderingLists(a2, (unsigned __int64)a3, a4);
    }
  }
  return result;
}
