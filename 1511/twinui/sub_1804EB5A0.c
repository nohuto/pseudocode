/*
 * XREFs of sub_1804EB5A0 @ 0x1804EB5A0
 * Callers:
 *     sub_18016E600 @ 0x18016E600 (sub_18016E600.c)
 * Callees:
 *     sub_1804EB490 @ 0x1804EB490 (sub_1804EB490.c)
 */

void *__fastcall sub_1804EB5A0(void *a1, char a2)
{
  sub_1804EB490((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
