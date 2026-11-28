/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000A389
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C00322F4 (ArbpGetRegistryValue.c)
 *     ArbBuildAssignmentOrdering @ 0x1C00362A0 (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
