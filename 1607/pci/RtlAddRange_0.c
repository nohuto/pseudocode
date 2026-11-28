/*
 * XREFs of RtlAddRange_0 @ 0x1C0008EB4
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037F78 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0039D84 (ArbAddInaccessibleAllocationRange.c)
 *     ArbBootAllocation @ 0x1C003BCB0 (ArbBootAllocation.c)
 *     PciIoArbiter_AddAllocation @ 0x1C003CDD0 (PciIoArbiter_AddAllocation.c)
 *     ArbAddAllocation @ 0x1C003CE90 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0050470 (ArbInitializeRangeList.c)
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
