/*
 * XREFs of GetEightBitStringToUnicodeStringRoutine @ 0x180075B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS (__stdcall *GetEightBitStringToUnicodeStringRoutine())(PUNICODE_STRING DestinationString, PCANSI_STRING SourceString, BOOLEAN AllocateDestinationString)
{
  return pfnEightBitStringToUnicodeString;
}
