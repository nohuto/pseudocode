/*
 * XREFs of sub_18040A1F0 @ 0x18040A1F0
 * Callers:
 *     sub_18041A4F0 @ 0x18041A4F0 (sub_18041A4F0.c)
 * Callees:
 *     sub_1804102A8 @ 0x1804102A8 (sub_1804102A8.c)
 */

__int64 __fastcall sub_18040A1F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v3 >= 0 )
  {
    v7 = sub_1804102A8(a2);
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
