/*
 * XREFs of sub_18003D4F4 @ 0x18003D4F4
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_18003D7D8 @ 0x18003D7D8 (sub_18003D7D8.c)
 *     sub_18003DA64 @ 0x18003DA64 (sub_18003DA64.c)
 *     sub_1800A4ED8 @ 0x1800A4ED8 (sub_1800A4ED8.c)
 */

_QWORD *__fastcall sub_18003D4F4(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  *a1 = &off_1805F1730;
  LOBYTE(a4) = 1;
  sub_1800A4ED8(a1 + 1, a1, 0LL, a4);
  a1[6] = a1 + 7;
  sub_18003DA64(a1 + 7, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 40LL), 0LL);
  a1[39] = 0LL;
  sub_18003D7D8(a1, a2);
  *a1 = off_1805FCF70;
  return a1;
}
