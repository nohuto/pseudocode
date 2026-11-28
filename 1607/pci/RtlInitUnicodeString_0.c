/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C0008EE4
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C00333C0 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0039F5C (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
