/*
 * XREFs of sub_18052E4C0 @ 0x18052E4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E4C0(_QWORD *a1, int a2, int a3, char a4)
{
  int v8; // esi
  __int64 v9; // rbx
  IMalloc_vtbl *v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rdx
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-10h] BYREF

  v15 = 0LL;
  sub_180008184(&v15);
  v8 = sub_180535358(a2, 0, a3, 0, a4, a4, 0, 1);
  if ( v8 >= 0 )
  {
    v9 = v15;
    v14 = v15;
    sub_180007414(&v14);
    v11 = a1[3];
    v8 = 0;
    if ( v11 != a1[5] || (v8 = sub_18051ECDC((__int64)(a1 + 2), v11 + 1, v10), v8 >= 0) )
    {
      v12 = (__int64 *)(a1[2] + 8 * a1[3]++);
      if ( v12 )
      {
        *v12 = 0LL;
        if ( v12 != &v14 )
        {
          v14 = 0LL;
          *v12 = v9;
        }
      }
    }
    sub_180008184(&v14);
  }
  sub_180008184(&v15);
  return (unsigned int)v8;
}
