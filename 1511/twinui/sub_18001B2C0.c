/*
 * XREFs of sub_18001B2C0 @ 0x18001B2C0
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18001B2C0(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 24);
  sub_180007414(a2);
  return a2;
}
