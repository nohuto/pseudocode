/*
 * XREFs of sub_1805C45A8 @ 0x1805C45A8
 * Callers:
 *     sub_1805C3B90 @ 0x1805C3B90 (sub_1805C3B90.c)
 *     sub_1805C44C0 @ 0x1805C44C0 (sub_1805C44C0.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 */

__int64 __fastcall sub_1805C45A8(__int64 *a1, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int *a7)
{
  unsigned int v7; // ebx
  int v10; // esi
  int v11; // edi
  _DWORD *v12; // rax

  v7 = 0;
  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 <= 0 )
  {
LABEL_7:
    v11 = -1;
  }
  else
  {
    while ( 1 )
    {
      v12 = (_DWORD *)sub_180144320(*a1, v11);
      if ( !(unsigned int)sub_1802FF564(a2, v12) )
        break;
      if ( ++v11 >= v10 )
        goto LABEL_7;
    }
  }
  if ( a7 )
    *a7 = v11;
  if ( v11 == -1 )
    return (unsigned int)-2147467259;
  return v7;
}
