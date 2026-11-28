/*
 * XREFs of sub_1801F6338 @ 0x1801F6338
 * Callers:
 *     sub_1801FB3A0 @ 0x1801FB3A0 (sub_1801FB3A0.c)
 *     sub_1804EA604 @ 0x1804EA604 (sub_1804EA604.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1801F6338(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
