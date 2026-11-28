/*
 * XREFs of sub_18026C5E4 @ 0x18026C5E4
 * Callers:
 *     sub_180272B90 @ 0x180272B90 (sub_180272B90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18026B538 @ 0x18026B538 (sub_18026B538.c)
 *     sub_18026BA90 @ 0x18026BA90 (sub_18026BA90.c)
 */

__int64 __fastcall sub_18026C5E4(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  sub_180007414(&v5);
  v3 = sub_18026B538(&v5, &v6);
  sub_180008184(&v5);
  if ( v3 >= 0 )
    v3 = sub_18026BA90(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v3;
}
