/*
 * XREFs of sub_1805C3C90 @ 0x1805C3C90
 * Callers:
 *     sub_180171730 @ 0x180171730 (sub_180171730.c)
 *     sub_180171740 @ 0x180171740 (sub_180171740.c)
 *     sub_1805C3F70 @ 0x1805C3F70 (sub_1805C3F70.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_1805C3C90(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edx
  int *v9; // rax
  int v10; // eax
  int *v11; // rax
  int v12; // eax
  int *v13; // rax
  int *v14; // rax
  int v15; // eax
  int v16; // edx
  int *v17; // rax
  int v18; // eax

  *a3 = -1;
  v3 = 0;
  if ( a2 )
  {
    v11 = *(int **)(a1 + 80);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 <= 0 )
    {
      v14 = *(int **)(a1 + 72);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      if ( v15 <= 0 )
        return (unsigned int)-2147467259;
      v13 = *(int **)(a1 + 72);
    }
    else
    {
      v13 = *(int **)(a1 + 80);
    }
    if ( v13 )
      v16 = *v13;
    else
      v16 = 0;
    v7 = (__int64)v13;
    v8 = v16 - 1;
  }
  else
  {
    v5 = *(int **)(a1 + 72);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( v6 <= 0 )
    {
      v9 = *(int **)(a1 + 80);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 <= 0 )
        return (unsigned int)-2147467259;
      v7 = *(_QWORD *)(a1 + 80);
      v8 = 0;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 72);
      v8 = 0;
    }
  }
  v17 = (int *)sub_180144320(v7, v8);
  if ( !v17 )
    return (unsigned int)-2147467259;
  v18 = *v17;
  *a3 = v18;
  if ( v18 == -1 )
    return (unsigned int)-2147467259;
  return v3;
}
