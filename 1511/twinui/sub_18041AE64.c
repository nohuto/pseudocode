/*
 * XREFs of sub_18041AE64 @ 0x18041AE64
 * Callers:
 *     sub_18041A560 @ 0x18041A560 (sub_18041A560.c)
 *     sub_18041A6E0 @ 0x18041A6E0 (sub_18041A6E0.c)
 * Callees:
 *     sub_1802BEFB8 @ 0x1802BEFB8 (sub_1802BEFB8.c)
 */

__int64 __fastcall sub_18041AE64(__int64 a1, HSTRING *a2, unsigned int a3, HSTRING a4, unsigned int *a5, _BYTE *a6)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v13 = 0;
  v7 = 0;
  if ( a3 )
  {
    while ( (int)v6 >= 0 )
    {
      v11 = sub_1802BEFB8(v6, a4, *a2, &v13);
      v6 = (unsigned int)v11;
      if ( v11 >= 0 && v13 )
      {
        *a6 = 1;
        *a5 = v7;
        return (unsigned int)v6;
      }
      ++v7;
      ++a2;
      if ( v7 >= a3 )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
