/*
 * XREFs of RtlUnicodeStringToOemString_0 @ 0x180079E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToOemString_0(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlUnicodeStringToOemString(DestinationString, SourceString, AllocateDestinationString);
}
