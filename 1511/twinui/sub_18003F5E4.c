/*
 * XREFs of sub_18003F5E4 @ 0x18003F5E4
 * Callers:
 *     sub_18003F51C @ 0x18003F51C (sub_18003F51C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_18003F5E4(_QWORD *a1, _QWORD *a2)
{
  sub_1800E9440(a1);
  *a1 = off_1805FD1C0;
  a1[2] = *a2;
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  a1[4] = a2[2];
  sub_180007414(a1 + 4);
  a1[5] = a2[3];
  sub_180007414(a1 + 5);
  return a1;
}
