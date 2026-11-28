/*
 * XREFs of DSA_Preallocate @ 0x18007B20C
 * Callers:
 *     DSA_SetItem @ 0x18007B190 (DSA_SetItem.c)
 *     DSA_Clone @ 0x1804B4C80 (DSA_Clone.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x18007B278 (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  __int64 result; // rax
  unsigned int v7; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *a1;
  if ( (v3 & 0x80000000) != 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return 1LL;
  v5 = a1[6] + v4;
  if ( v3 <= v5 )
    v3 = v5;
  if ( (int)v3 <= 0 || v3 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc(a1, v3);
  if ( (_DWORD)result )
  {
    v7 = v3 >> 2;
    if ( a1[6] > v7 )
      v7 = a1[6];
    a1[6] = v7;
  }
  return result;
}
