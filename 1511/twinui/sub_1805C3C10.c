/*
 * XREFs of sub_1805C3C10 @ 0x1805C3C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_1805C3C10(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int *v4; // rax
  int v6; // eax
  unsigned __int64 v7; // r8
  int *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  _DWORD *v11; // rax

  *a3 = -1;
  v3 = 0;
  v4 = *(int **)(a1 + 72);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = v6;
  v8 = *(int **)(a1 + 80);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  if ( a2 >= v7 )
  {
    if ( a2 - v7 >= v9 )
      return (unsigned int)-2147467259;
    v10 = *(_QWORD *)(a1 + 80);
    LODWORD(a2) = a2 - v7;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 72);
  }
  v11 = (_DWORD *)sub_180144320(v10, a2);
  if ( !v11 )
    return (unsigned int)-2147467259;
  *a3 = *v11;
  return v3;
}
