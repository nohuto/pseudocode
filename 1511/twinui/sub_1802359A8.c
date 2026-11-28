/*
 * XREFs of sub_1802359A8 @ 0x1802359A8
 * Callers:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 *     sub_180233FB1 @ 0x180233FB1 (sub_180233FB1.c)
 *     sub_180235910 @ 0x180235910 (sub_180235910.c)
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 *     sub_1803D45AF @ 0x1803D45AF (sub_1803D45AF.c)
 *     sub_1803DE3D4 @ 0x1803DE3D4 (sub_1803DE3D4.c)
 * Callees:
 *     sub_1803DBE5C @ 0x1803DBE5C (sub_1803DBE5C.c)
 */

_QWORD *__fastcall sub_1802359A8(__int64 **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    sub_1803DBE5C(a1, a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
