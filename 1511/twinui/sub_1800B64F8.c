/*
 * XREFs of sub_1800B64F8 @ 0x1800B64F8
 * Callers:
 *     sub_1800CBB70 @ 0x1800CBB70 (sub_1800CBB70.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_1800B64F8(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx

  sub_1800CBDA0();
  a1[1] = off_1805F2770;
  *a1 = &off_180601868;
  a1[2] = off_1805F2750;
  a1[3] = off_1805F2730;
  a1[4] = off_1805F2710;
  sub_1800B7AE8(a1 + 9, v4);
  sub_1800B7AE8(a1 + 10, a2 + 8);
  return a1;
}
