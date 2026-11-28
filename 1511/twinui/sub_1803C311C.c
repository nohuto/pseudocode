/*
 * XREFs of sub_1803C311C @ 0x1803C311C
 * Callers:
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 */

__int64 *__fastcall sub_1803C311C(_QWORD *a1)
{
  *a1 = off_180680D40;
  sub_1800AEFD0(a1);
  return sub_1800AEF1C((__int64)a1);
}
