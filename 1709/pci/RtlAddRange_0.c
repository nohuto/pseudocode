/*
 * XREFs of RtlAddRange_0 @ 0x1C000A329
 * Callers:
 *     ArbAddInaccessibleAllocationRange @ 0x1C0032114 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00339E4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbBootAllocation @ 0x1C0043730 (ArbBootAllocation.c)
 *     PciIoArbiter_AddAllocation @ 0x1C00446D0 (PciIoArbiter_AddAllocation.c)
 *     ArbAddAllocation @ 0x1C0044790 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0056440 (ArbInitializeRangeList.c)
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
