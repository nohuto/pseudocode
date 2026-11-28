/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000A6F2
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0035860 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0042580 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
