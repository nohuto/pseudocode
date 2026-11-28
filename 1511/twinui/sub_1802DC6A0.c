/*
 * XREFs of sub_1802DC6A0 @ 0x1802DC6A0
 * Callers:
 *     sub_180163300 @ 0x180163300 (sub_180163300.c)
 * Callees:
 *     sub_1802DC460 @ 0x1802DC460 (sub_1802DC460.c)
 */

void *__fastcall sub_1802DC6A0(void *a1, char a2)
{
  sub_1802DC460((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
