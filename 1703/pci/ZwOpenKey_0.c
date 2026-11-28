/*
 * XREFs of ZwOpenKey_0 @ 0x1C000A6FE
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0035860 (ArbBuildAssignmentOrdering.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0039BE4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00423A0 (ArbAddInaccessibleAllocationRange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey_0(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
