/*
 * XREFs of sub_180301864 @ 0x180301864
 * Callers:
 *     sub_1802FA7E4 @ 0x1802FA7E4 (sub_1802FA7E4.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_180301864(_QWORD *a1, _QWORD *a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rdi
  __int64 v6; // rdx
  int v7; // ebp
  _DWORD *v8; // rdx

  v2 = 0;
  v3 = 0LL;
  while ( v3 < a1[1] )
  {
    if ( v2 < 0 )
      break;
    v2 = 0;
    v6 = a2[1];
    v7 = *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v3) + 16LL);
    if ( v6 == a2[3] )
    {
      v2 = sub_1805C9B7C(a2, v6 + 1);
      if ( v2 < 0 )
        continue;
    }
    v8 = (_DWORD *)(*a2 + 4 * a2[1]++);
    if ( v8 )
      *v8 = v7;
    ++v3;
  }
  return (unsigned int)v2;
}
