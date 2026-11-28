/*
 * XREFs of sub_18057BE60 @ 0x18057BE60
 * Callers:
 *     sub_18057BCA8 @ 0x18057BCA8 (sub_18057BCA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057BE60(_DWORD *a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  int v5; // eax
  __int64 result; // rax

  LOWORD(a1[12 * a1[774] + 2]) = a2;
  v3 = 6LL * (unsigned int)a1[774];
  a1[2 * v3 + 3] = *(_DWORD *)a3;
  *(_OWORD *)&a1[2 * v3 + 4] = *(_OWORD *)(a3 + 68);
  a1[2 * v3 + 8] = *(_DWORD *)(a3 + 84);
  *(_OWORD *)&a1[2 * v3 + 9] = *(_OWORD *)(a3 + 152);
  a1[2 * v3 + 13] = *(_DWORD *)(a3 + 168);
  v4 = a1[773];
  if ( v4 < 0x40 )
    a1[773] = v4 + 1;
  v5 = a1[774];
  a1[775] = v5;
  result = (v5 + 1) & (unsigned int)-((unsigned int)(v5 + 1) < 0x40);
  a1[774] = result;
  return result;
}
