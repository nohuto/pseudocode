/*
 * XREFs of sub_1803D304C @ 0x1803D304C
 * Callers:
 *     sub_1803D432C @ 0x1803D432C (sub_1803D432C.c)
 *     sub_1803D43E4 @ 0x1803D43E4 (sub_1803D43E4.c)
 *     sub_1803DBCB8 @ 0x1803DBCB8 (sub_1803DBCB8.c)
 * Callees:
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 */

_QWORD *__fastcall sub_1803D304C(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  sub_180234148(a1 + 1, a2 + 1);
  return a1;
}
