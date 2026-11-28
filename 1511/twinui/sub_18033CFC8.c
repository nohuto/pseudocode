/*
 * XREFs of sub_18033CFC8 @ 0x18033CFC8
 * Callers:
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     sub_18033D138 @ 0x18033D138 (sub_18033D138.c)
 */

__int64 __fastcall sub_18033CFC8(__int64 a1, __int64 a2)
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
    if ( is_mul_ok(v6, 0x40uLL) )
    {
      v3 = sub_18011FF84((IMalloc *)v6, (v6 * (unsigned __int128)0x40u) >> 64, 0LL, v6 << 6, (_QWORD *)(a1 + 16));
      if ( v3 >= 0 )
      {
        sub_18033D138(a1, a2, 0LL, *(_QWORD *)(a1 + 8));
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
