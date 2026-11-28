/*
 * XREFs of sub_18047CEB0 @ 0x18047CEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18042A9C8 @ 0x18042A9C8 (sub_18042A9C8.c)
 *     sub_1804796E8 @ 0x1804796E8 (sub_1804796E8.c)
 */

__int64 __fastcall sub_18047CEB0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  volatile signed __int64 *v6; // rax
  __int64 v8; // [rsp+50h] [rbp+28h] BYREF
  volatile signed __int64 *v9; // [rsp+58h] [rbp+30h] BYREF
  volatile signed __int64 *v10; // [rsp+60h] [rbp+38h] BYREF
  __int64 v11; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_18042A9C8(&v9);
  v11 = a1;
  v4 = 0LL;
  LOBYTE(v8) = 0;
  v9 = 0LL;
  v5 = 0;
  sub_1804796E8(&v10, &v11);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v4 = (__int64)v6;
    v9 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18042A9C8(&v10);
  if ( v5 >= 0 )
  {
    v8 = v4;
    sub_180007414(&v8);
    v8 = 0LL;
    *a2 = v4;
    sub_180008184(&v8);
  }
  sub_18042A9C8(&v9);
  return (unsigned int)v5;
}
