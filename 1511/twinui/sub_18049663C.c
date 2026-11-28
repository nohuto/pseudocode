/*
 * XREFs of sub_18049663C @ 0x18049663C
 * Callers:
 *     sub_18049603C @ 0x18049603C (sub_18049603C.c)
 *     sub_180496208 @ 0x180496208 (sub_180496208.c)
 *     sub_1804962A8 @ 0x1804962A8 (sub_1804962A8.c)
 *     sub_180496338 @ 0x180496338 (sub_180496338.c)
 *     sub_1804963B0 @ 0x1804963B0 (sub_1804963B0.c)
 *     sub_180496454 @ 0x180496454 (sub_180496454.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 */

_QWORD *__fastcall sub_18049663C(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  sub_18005B47C((__int64)a1, a2, a3, a4);
  *a1 = off_1806955C8;
  return a1;
}
