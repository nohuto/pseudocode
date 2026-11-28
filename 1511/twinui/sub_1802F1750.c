/*
 * XREFs of sub_1802F1750 @ 0x1802F1750
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802E99C0 @ 0x1802E99C0 (sub_1802E99C0.c)
 *     sub_1802ED250 @ 0x1802ED250 (sub_1802ED250.c)
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 *     sub_1802EED74 @ 0x1802EED74 (sub_1802EED74.c)
 */

__int64 __fastcall sub_1802F1750(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 *a6)
{
  __int64 *v6; // r14
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF

  v16 = a3;
  v15 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_180008184((__int64 *)&a6);
  v10 = sub_1802E99C0(a2, a3, a4, &a6);
  if ( v10 >= 0 )
  {
    v14 = (__int64)a6;
    sub_1802ED250(&v13, &v14, &v15, &v16);
    v11 = v13;
    if ( v13 )
    {
      v10 = sub_1802EEC38(v13, a5);
      if ( v10 >= 0 )
      {
        v13 = 0LL;
        *v6 = v11;
      }
    }
    else
    {
      v10 = -2147024882;
    }
    sub_1802EED74(&v13);
  }
  sub_180008184((__int64 *)&a6);
  return (unsigned int)v10;
}
