/*
 * XREFs of sub_1801F63D0 @ 0x1801F63D0
 * Callers:
 *     sub_180201B10 @ 0x180201B10 (sub_180201B10.c)
 *     sub_1803DF468 @ 0x1803DF468 (sub_1803DF468.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804F2930 @ 0x1804F2930 (sub_1804F2930.c)
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1801F63D0(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Au, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
