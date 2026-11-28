/*
 * XREFs of sub_18040A3C4 @ 0x18040A3C4
 * Callers:
 *     sub_180422000 @ 0x180422000 (sub_180422000.c)
 * Callees:
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1804104C8 @ 0x1804104C8 (sub_1804104C8.c)
 */

__int64 __fastcall sub_18040A3C4(__int64 a1, __int64 a2, HSTRING ***a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 56);
  if ( v3 >= 0 )
  {
    v7 = sub_1804104C8(a2);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v5 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_1801E0930(**a3);
        ***a3 = 0LL;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
