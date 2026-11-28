/*
 * XREFs of sub_18040A328 @ 0x18040A328
 * Callers:
 *     sub_18041A480 @ 0x18041A480 (sub_18041A480.c)
 * Callees:
 *     sub_180410A5C @ 0x180410A5C (sub_180410A5C.c)
 */

__int64 __fastcall sub_18040A328(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  if ( v3 >= 0 )
  {
    v7 = sub_180410A5C(a2);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v5 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***(_DWORD ***)a3 = 0;
        ***(_BYTE ***)(a3 + 8) = 0;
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
