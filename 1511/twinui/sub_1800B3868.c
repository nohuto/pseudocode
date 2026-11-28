/*
 * XREFs of sub_1800B3868 @ 0x1800B3868
 * Callers:
 *     sub_1800C4CA4 @ 0x1800C4CA4 (sub_1800C4CA4.c)
 *     sub_1804CAA78 @ 0x1804CAA78 (sub_1804CAA78.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1800B3868(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x28u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
