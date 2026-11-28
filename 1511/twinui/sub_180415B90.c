/*
 * XREFs of sub_180415B90 @ 0x180415B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180263EB4 @ 0x180263EB4 (sub_180263EB4.c)
 *     sub_1802ABBC8 @ 0x1802ABBC8 (sub_1802ABBC8.c)
 *     sub_180407814 @ 0x180407814 (sub_180407814.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180415B90(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v7; // [rsp+60h] [rbp+28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_180263EB4(&v9);
  v10 = a1 - 16;
  v4 = 0LL;
  v9 = 0LL;
  LOBYTE(v7) = 0;
  sub_180407814(&v8, &v10);
  if ( v8 )
  {
    v5 = sub_1802ABBC8(v8);
    if ( v5 >= 0 )
    {
      v4 = v8;
      v8 = 0LL;
      v9 = v4;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  sub_180263EB4(&v8);
  if ( v5 >= 0 )
  {
    v7 = v4;
    sub_180007414(&v7);
    *a2 = v4;
  }
  sub_180263EB4(&v9);
  return (unsigned int)v5;
}
