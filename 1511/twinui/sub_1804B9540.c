/*
 * XREFs of sub_1804B9540 @ 0x1804B9540
 * Callers:
 *     sub_1803F29A0 @ 0x1803F29A0 (sub_1803F29A0.c)
 *     sub_1804BB530 @ 0x1804BB530 (sub_1804BB530.c)
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1804B9540(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  *a1 = *a2;
  sub_180007414(a1);
  a1[1] = *a3;
  sub_180007414(a1 + 1);
  a1[2] = *a4;
  sub_180007414(a1 + 2);
  return a1;
}
