/*
 * XREFs of sub_1801408E4 @ 0x1801408E4
 * Callers:
 *     sub_1801407DC @ 0x1801407DC (sub_1801407DC.c)
 *     sub_180284064 @ 0x180284064 (sub_180284064.c)
 *     sub_180284E50 @ 0x180284E50 (sub_180284E50.c)
 *     sub_1802BB320 @ 0x1802BB320 (sub_1802BB320.c)
 *     sub_1803EA934 @ 0x1803EA934 (sub_1803EA934.c)
 *     sub_18050C8E4 @ 0x18050C8E4 (sub_18050C8E4.c)
 *     sub_1805118D0 @ 0x1805118D0 (sub_1805118D0.c)
 *     sub_18052EF18 @ 0x18052EF18 (sub_18052EF18.c)
 *     sub_18052F094 @ 0x18052F094 (sub_18052F094.c)
 *     sub_18052F398 @ 0x18052F398 (sub_18052F398.c)
 *     sub_18052F568 @ 0x18052F568 (sub_18052F568.c)
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1801408E4(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  sub_180007414(a1);
  a1[1] = a2[1];
  return a1;
}
