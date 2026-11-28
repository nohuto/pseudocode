/*
 * XREFs of sub_18056A21C @ 0x18056A21C
 * Callers:
 *     sub_18056A1A4 @ 0x18056A1A4 (sub_18056A1A4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_18056A21C(_QWORD *a1, _QWORD *a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18069FFD0;
  a1[2] = *a2;
  sub_180007414(a1 + 2);
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  a1[4] = a2[2];
  sub_180007414(a1 + 4);
  return a1;
}
