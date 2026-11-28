/*
 * XREFs of sub_18026C794 @ 0x18026C794
 * Callers:
 *     sub_180272110 @ 0x180272110 (sub_180272110.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18026B58C @ 0x18026B58C (sub_18026B58C.c)
 *     sub_18026BE2C @ 0x18026BE2C (sub_18026BE2C.c)
 */

__int64 __fastcall sub_18026C794(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  sub_180007414(&v5);
  v3 = sub_18026B58C(&v5, &v6);
  sub_180008184(&v5);
  if ( v3 >= 0 )
    v3 = sub_18026BE2C(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v3;
}
