/*
 * XREFs of sub_180279AD8 @ 0x180279AD8
 * Callers:
 *     sub_18027A09C @ 0x18027A09C (sub_18027A09C.c)
 *     sub_18027A3BC @ 0x18027A3BC (sub_18027A3BC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802763D8 @ 0x1802763D8 (sub_1802763D8.c)
 */

__int64 __fastcall sub_180279AD8(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  float v8; // xmm1_4
  double v9; // xmm0_8
  double v10; // xmm1_8
  __int64 v11; // r8
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  v17 = a3;
  sub_180007414(&v17);
  v8 = *(float *)(a2 + 4);
  v9 = *(float *)a2;
  v16 = a3;
  *(double *)v18 = v9;
  LODWORD(v9) = *(_DWORD *)(a2 + 8);
  *(double *)&v18[1] = v8;
  v10 = *(float *)(a2 + 12);
  *(double *)&v18[2] = *(float *)&v9;
  *(double *)&v18[3] = v10;
  sub_180007414(&v16);
  sub_1800CE624(&v15);
  v12 = sub_1802763D8(a1, (__int64)v18, v11, &v15, v14, &v16);
  if ( v12 >= 0 )
  {
    sub_180007414(&v15);
    v12 = 0;
    *a4 = v15;
  }
  sub_180008184(&v17);
  sub_1800CE624(&v15);
  return (unsigned int)v12;
}
