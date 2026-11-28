/*
 * XREFs of sub_180400B6C @ 0x180400B6C
 * Callers:
 *     sub_180401760 @ 0x180401760 (sub_180401760.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180400B6C(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 4u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
