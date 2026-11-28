/*
 * XREFs of sub_1805C28A8 @ 0x1805C28A8
 * Callers:
 *     sub_1805BE198 @ 0x1805BE198 (sub_1805BE198.c)
 *     sub_1805BF610 @ 0x1805BF610 (sub_1805BF610.c)
 *     sub_1805C0370 @ 0x1805C0370 (sub_1805C0370.c)
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C0BE0 @ 0x1805C0BE0 (sub_1805C0BE0.c)
 *     sub_1805C0F40 @ 0x1805C0F40 (sub_1805C0F40.c)
 *     sub_1805C1250 @ 0x1805C1250 (sub_1805C1250.c)
 *     sub_1805C15D0 @ 0x1805C15D0 (sub_1805C15D0.c)
 *     sub_1805C18F0 @ 0x1805C18F0 (sub_1805C18F0.c)
 *     sub_1805C1980 @ 0x1805C1980 (sub_1805C1980.c)
 *     sub_1805C1D40 @ 0x1805C1D40 (sub_1805C1D40.c)
 *     sub_1805C2020 @ 0x1805C2020 (sub_1805C2020.c)
 *     sub_1805C2110 @ 0x1805C2110 (sub_1805C2110.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 */

__int64 __fastcall sub_1805C28A8(__int64 a1, int a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v8; // rbx
  int v9; // ecx
  _QWORD *v10; // rsi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  a5 = 0LL;
  v12 = 0LL;
  v9 = sub_1802EE768(a1 + 40, (__int64)&v13, &a5);
  if ( v9 >= 0 )
  {
    v10 = a5;
    a5 = (_QWORD *)a5[1];
    v9 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&a5, &v12);
    if ( v9 >= 0 )
    {
      *a3 = v10;
      if ( a4 )
        *a4 = v12;
      if ( v8 )
        *v8 = v10;
    }
  }
  return (unsigned int)v9;
}
