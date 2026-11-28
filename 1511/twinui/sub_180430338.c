/*
 * XREFs of sub_180430338 @ 0x180430338
 * Callers:
 *     sub_1801696D0 @ 0x1801696D0 (sub_1801696D0.c)
 * Callees:
 *     sub_18042F740 @ 0x18042F740 (sub_18042F740.c)
 */

void *__fastcall sub_180430338(void *a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18042F740((__int64)a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
