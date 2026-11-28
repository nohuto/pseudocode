/*
 * XREFs of sub_18052DD80 @ 0x18052DD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18052DD80(_QWORD *a1, __int64 a2)
{
  IMalloc_vtbl *v4; // r8
  __int64 v5; // rdx
  int v6; // edi
  __int64 *v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a2;
  sub_180007414(&v9);
  v5 = a1[3];
  v6 = 0;
  if ( v5 != a1[5] || (v6 = sub_18051ECDC((__int64)(a1 + 2), v5 + 1, v4), v6 >= 0) )
  {
    v7 = (__int64 *)(a1[2] + 8 * a1[3]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v9 )
      {
        v9 = 0LL;
        *v7 = a2;
      }
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
