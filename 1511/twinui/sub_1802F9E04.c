/*
 * XREFs of sub_1802F9E04 @ 0x1802F9E04
 * Callers:
 *     sub_1802F6A04 @ 0x1802F6A04 (sub_1802F6A04.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 * Callees:
 *     sub_1802CA9F8 @ 0x1802CA9F8 (sub_1802CA9F8.c)
 */

char __fastcall sub_1802F9E04(__int64 a1)
{
  char result; // al

  result = sub_1802CA9F8();
  *(_BYTE *)(a1 + 506) = result;
  *(_BYTE *)(a1 + 216) = result;
  return result;
}
