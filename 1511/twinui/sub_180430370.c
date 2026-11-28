/*
 * XREFs of sub_180430370 @ 0x180430370
 * Callers:
 *     sub_1801696E0 @ 0x1801696E0 (sub_1801696E0.c)
 * Callees:
 *     sub_18042F840 @ 0x18042F840 (sub_18042F840.c)
 */

void *__fastcall sub_180430370(void *a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18042F840((__int64)a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
