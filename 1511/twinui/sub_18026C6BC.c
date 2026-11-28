/*
 * XREFs of sub_18026C6BC @ 0x18026C6BC
 * Callers:
 *     sub_180271988 @ 0x180271988 (sub_180271988.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18026B58C @ 0x18026B58C (sub_18026B58C.c)
 *     sub_18026BD24 @ 0x18026BD24 (sub_18026BD24.c)
 */

__int64 __fastcall sub_18026C6BC(__int64 a1, __int64 a2)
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
    v3 = sub_18026BD24(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v3;
}
