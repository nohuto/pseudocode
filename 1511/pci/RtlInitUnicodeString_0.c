/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C0008CF4
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0032D70 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0039178 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
