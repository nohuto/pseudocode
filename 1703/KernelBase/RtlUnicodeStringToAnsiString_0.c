/*
 * XREFs of RtlUnicodeStringToAnsiString_0 @ 0x180086750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToAnsiString_0(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlUnicodeStringToAnsiString(DestinationString, SourceString, AllocateDestinationString);
}
