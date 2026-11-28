/*
 * XREFs of RtlAddRange_0 @ 0x1C000A692
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0039BE4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbBootAllocation @ 0x1C003EA70 (ArbBootAllocation.c)
 *     PciIoArbiter_AddAllocation @ 0x1C003FA50 (PciIoArbiter_AddAllocation.c)
 *     ArbAddAllocation @ 0x1C003FB10 (ArbAddAllocation.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00423A0 (ArbAddInaccessibleAllocationRange.c)
 *     ArbInitializeRangeList @ 0x1C0054260 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
