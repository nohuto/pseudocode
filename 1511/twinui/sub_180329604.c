/*
 * XREFs of sub_180329604 @ 0x180329604
 * Callers:
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_1805D5484 @ 0x1805D5484 (sub_1805D5484.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_180329268 @ 0x180329268 (sub_180329268.c)
 *     sub_180329FD4 @ 0x180329FD4 (sub_180329FD4.c)
 */

__int64 __fastcall sub_180329604(_DWORD *a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  int v9; // eax
  _DWORD *v10; // rsi
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*a1 & 0x10000000) == 0 && (*a1 & 0xFFFFFFF) == 4 )
      v8 = sub_180329FD4(a1, v7);
    if ( v8 >= 0 )
    {
      if ( (*a1 & 0x10000000) != 0 )
      {
        v9 = sub_180329268((__int64)a1, v4, v7, &Src);
        v10 = Src;
        v8 = v9;
      }
      else
      {
        v8 = 0;
        v10 = &a1[v4 + 2];
      }
      if ( v8 >= 0 )
      {
        memmove(v10 + 1, v10, 4LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
        *a1 ^= (v7 ^ *a1) & 0xFFFFFFF;
        if ( (*a1 & 0x20000000) != 0 )
          *v10 = 0;
        *a3 = v10;
      }
    }
  }
  return (unsigned int)v8;
}
