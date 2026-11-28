/*
 * XREFs of sub_180400BB8 @ 0x180400BB8
 * Callers:
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 *     sub_1804F6C50 @ 0x1804F6C50 (sub_1804F6C50.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180400BB8(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 5u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
