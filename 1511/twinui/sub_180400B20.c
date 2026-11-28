/*
 * XREFs of sub_180400B20 @ 0x180400B20
 * Callers:
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180400B20(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"src", 3u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
