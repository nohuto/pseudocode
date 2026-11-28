/*
 * XREFs of sub_1804068B8 @ 0x1804068B8
 * Callers:
 *     sub_180418580 @ 0x180418580 (sub_180418580.c)
 * Callees:
 *     sub_180411064 @ 0x180411064 (sub_180411064.c)
 */

__int64 __fastcall sub_1804068B8(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 i; // r8

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = sub_180411064(a3);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 112) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a4; i = (unsigned int)(i + 1) )
          *(_DWORD *)(**(_QWORD **)(a4 + 8) + 4 * i) = 0;
        ***(_DWORD ***)a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
