/*
 * XREFs of sub_180415FE0 @ 0x180415FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1802498B8 @ 0x1802498B8 (sub_1802498B8.c)
 *     sub_180407BA8 @ 0x180407BA8 (sub_180407BA8.c)
 *     sub_18041B1A0 @ 0x18041B1A0 (sub_18041B1A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180415FE0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v7; // [rsp+60h] [rbp+28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_1802498B8(&v9);
  v10 = a1 - 16;
  v4 = 0LL;
  v9 = 0LL;
  LOBYTE(v7) = 0;
  sub_180407BA8(&v8, &v10);
  if ( v8 )
  {
    v5 = sub_18041B1A0(v8);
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
  sub_1802498B8(&v8);
  if ( v5 >= 0 )
  {
    v7 = v4;
    sub_180007414(&v7);
    *a2 = v4;
  }
  sub_1802498B8(&v9);
  return (unsigned int)v5;
}
