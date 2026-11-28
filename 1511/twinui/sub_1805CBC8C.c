/*
 * XREFs of sub_1805CBC8C @ 0x1805CBC8C
 * Callers:
 *     sub_1805CBF00 @ 0x1805CBF00 (sub_1805CBF00.c)
 *     sub_1805CDD38 @ 0x1805CDD38 (sub_1805CDD38.c)
 * Callees:
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

__int64 __fastcall sub_1805CBC8C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = sub_1802AD79C(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
