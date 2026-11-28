/*
 * XREFs of sub_1800B3830 @ 0x1800B3830
 * Callers:
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 *     sub_180217F30 @ 0x180217F30 (sub_180217F30.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B3830(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
