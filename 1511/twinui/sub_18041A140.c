/*
 * XREFs of sub_18041A140 @ 0x18041A140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_180407F7C @ 0x180407F7C (sub_180407F7C.c)
 */

__int64 __fastcall sub_18041A140(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+50h] [rbp+28h] BYREF
  __int64 v9; // [rsp+58h] [rbp+30h] BYREF
  __int64 v10; // [rsp+60h] [rbp+38h] BYREF
  __int64 v11; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_18020E85C(&v9);
  v11 = a1;
  v4 = 0LL;
  LOBYTE(v8) = 0;
  v9 = 0LL;
  v5 = 0;
  sub_180407F7C(&v10, &v11);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v4 = v6;
    v9 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18020E85C(&v10);
  if ( v5 >= 0 )
  {
    v8 = v4;
    sub_180007414(&v8);
    *a2 = v4;
  }
  sub_18020E85C(&v9);
  return (unsigned int)v5;
}
