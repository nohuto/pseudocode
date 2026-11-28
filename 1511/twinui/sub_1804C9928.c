/*
 * XREFs of sub_1804C9928 @ 0x1804C9928
 * Callers:
 *     sub_1804CBD2C @ 0x1804CBD2C (sub_1804CBD2C.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void *__fastcall sub_1804C9928(void *a1)
{
  sub_1800C57DC((__int64)a1 + 48);
  sub_1800C57DC((__int64)a1 + 24);
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
