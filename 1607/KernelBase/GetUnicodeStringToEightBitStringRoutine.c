/*
 * XREFs of GetUnicodeStringToEightBitStringRoutine @ 0x1800615C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS (__stdcall *GetUnicodeStringToEightBitStringRoutine())(PANSI_STRING DestinationString, PCUNICODE_STRING SourceString, BOOLEAN AllocateDestinationString)
{
  return pfnUnicodeStringToEightBitString;
}
