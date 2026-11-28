/*
 * XREFs of sub_1805725C8 @ 0x1805725C8
 * Callers:
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     sub_180572950 @ 0x180572950 (sub_180572950.c)
 */

__int64 __fastcall sub_1805725C8(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v3 = sub_18011FF84((IMalloc *)v6, (v6 * (unsigned __int128)8u) >> 64, 0LL, 8 * v6, (_QWORD *)(a1 + 16));
      if ( v3 >= 0 )
      {
        sub_180572950(a1, a2, 0LL, *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
