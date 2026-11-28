/*
 * XREFs of sub_18001B050 @ 0x18001B050
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18001B050(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 32);
  sub_180007414(a2);
  return a2;
}
