/*
 * XREFs of RtlGetNextRange_0 @ 0x1C000A6C2
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C003FC60 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C00543C0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
