/*
 * XREFs of sub_1804D160C @ 0x1804D160C
 * Callers:
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1804D2904 @ 0x1804D2904 (sub_1804D2904.c)
 */

__int64 __fastcall sub_1804D160C(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rcx

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0;
  if ( v6 != a1[3] || (v7 = sub_1804D2904(a1, v6 + 1), v7 >= 0) )
  {
    ++a1[1];
    v8 = *a1 + 8 * (3LL * a1[1] - 3);
    if ( v8 )
    {
      v9 = *a2;
      *(_QWORD *)v8 = *a2;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 5296));
      *(_QWORD *)(v8 + 8) = a2[1];
      sub_180007414((_QWORD *)(v8 + 8));
      *(_BYTE *)(v8 + 16) = *((_BYTE *)a2 + 16);
      *(_BYTE *)(v8 + 17) = *((_BYTE *)a2 + 17);
    }
    if ( a3 )
      *a3 = a1[1] - 1LL;
  }
  return (unsigned int)v7;
}
