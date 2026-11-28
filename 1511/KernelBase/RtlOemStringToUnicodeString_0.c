/*
 * XREFs of RtlOemStringToUnicodeString_0 @ 0x18007C0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlOemStringToUnicodeString_0(
        PUNICODE_STRING DestinationString,
        PCOEM_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlOemStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString);
}
