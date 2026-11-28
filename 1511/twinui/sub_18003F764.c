/*
 * XREFs of sub_18003F764 @ 0x18003F764
 * Callers:
 *     sub_18003F40C @ 0x18003F40C (sub_18003F40C.c)
 *     sub_1803F220C @ 0x1803F220C (sub_1803F220C.c)
 *     sub_1803F346C @ 0x1803F346C (sub_1803F346C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18003F764(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v7; // rcx

  *a1 = *a2;
  v7 = a1 + 1;
  *v7 = *a3;
  sub_180007414(v7);
  a1[2] = *a4;
  sub_180007414(a1 + 2);
  a1[3] = *a5;
  sub_180007414(a1 + 3);
  return a1;
}
