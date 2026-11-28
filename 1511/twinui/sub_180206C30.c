/*
 * XREFs of sub_180206C30 @ 0x180206C30
 * Callers:
 *     sub_1802143B4 @ 0x1802143B4 (sub_1802143B4.c)
 *     sub_1804C3204 @ 0x1804C3204 (sub_1804C3204.c)
 *     sub_1804EA604 @ 0x1804EA604 (sub_1804EA604.c)
 *     sub_18059C6F8 @ 0x18059C6F8 (sub_18059C6F8.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180206C30(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
