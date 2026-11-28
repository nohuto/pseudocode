/*
 * XREFs of RtlAddRange_0 @ 0x1C0008CC4
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00372E8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0038FA0 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C003D4E0 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C004F5A0 (ArbInitializeRangeList.c)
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
