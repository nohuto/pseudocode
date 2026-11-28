/*
 * XREFs of sub_1803F4214 @ 0x1803F4214
 * Callers:
 *     sub_1803F42E0 @ 0x1803F42E0 (sub_1803F42E0.c)
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall sub_1803F4214(__int64 a1, tagRECT *a2, LONG *a3)
{
  LONG v3; // r11d
  LONG v5; // r9d
  LONG v6; // r10d
  LONG v7; // eax

  v3 = *a3;
  a2->left = *a3;
  v5 = a3[1];
  a2->top = v5;
  v6 = a3[2];
  a2->right = v6;
  v7 = a3[3];
  a2->bottom = v7;
  InflateRect(
    a2,
    (int)((double)(v6 - v3) * (1.0 - *(double *)(a1 + 360)) * -0.5),
    (int)((double)(v7 - v5) * (1.0 - *(double *)(a1 + 360)) * -0.5));
  return a2;
}
