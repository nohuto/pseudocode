/*
 * XREFs of sub_18003A544 @ 0x18003A544
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_18052EE94 @ 0x18052EE94 (sub_18052EE94.c)
 *     sub_18052F14C @ 0x18052F14C (sub_18052F14C.c)
 *     sub_1805349EC @ 0x1805349EC (sub_1805349EC.c)
 *     sub_180534BA8 @ 0x180534BA8 (sub_180534BA8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18003A544(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  sub_180007414(a1);
  return a1;
}
