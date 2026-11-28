/*
 * XREFs of sub_18052A270 @ 0x18052A270
 * Callers:
 *     sub_1803013D0 @ 0x1803013D0 (sub_1803013D0.c)
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 *     sub_180302454 @ 0x180302454 (sub_180302454.c)
 *     sub_1803FE560 @ 0x1803FE560 (sub_1803FE560.c)
 *     sub_1804594F0 @ 0x1804594F0 (sub_1804594F0.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180485400 @ 0x180485400 (sub_180485400.c)
 *     sub_18048A73C @ 0x18048A73C (sub_18048A73C.c)
 *     sub_180515060 @ 0x180515060 (sub_180515060.c)
 *     sub_180529FF0 @ 0x180529FF0 (sub_180529FF0.c)
 *     sub_1805B7150 @ 0x1805B7150 (sub_1805B7150.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_18052A270(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  IMalloc v10; // [rsp+50h] [rbp+18h] BYREF

  v10.__vftable = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10.__vftable = 0LL;
      if ( is_mul_ok(v3, 0x18uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x18uLL) >> 64, *(void **)a1, 24 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(IMalloc *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
