/*
 * XREFs of DSA_Preallocate @ 0x1801F1F90
 * Callers:
 *     DSA_InsertItem @ 0x1801F1F10 (DSA_InsertItem.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1801F1CF8 (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ebx

  result = 1LL;
  v2 = *a1 + 1;
  if ( (v2 & 0x80000000) != 0 )
    return 0LL;
  v4 = a1[4];
  if ( v2 <= v4 )
    return result;
  v5 = a1[6] + v4;
  if ( v2 <= v5 )
    v2 = v5;
  if ( (int)v2 <= 0 || v2 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc((__int64)a1, v2);
  if ( (_DWORD)result )
  {
    v6 = v2 >> 2;
    if ( a1[6] > v6 )
      v6 = a1[6];
    a1[6] = v6;
  }
  return result;
}
