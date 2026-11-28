/*
 * XREFs of sub_1805C39B0 @ 0x1805C39B0
 * Callers:
 *     sub_1801715C0 @ 0x1801715C0 (sub_1801715C0.c)
 *     sub_1801715D0 @ 0x1801715D0 (sub_1801715D0.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_1805C39B0(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r8d
  int v7; // r10d
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // edx
  char v13; // al
  unsigned int v14; // edx
  int *v15; // rcx
  int v16; // ecx
  int *v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  int *v20; // rax
  int v21; // ecx

  *a3 = -1;
  v3 = 0;
  if ( !*(_DWORD *)(a1 + 48) )
    return (unsigned int)-2147467259;
  if ( *a2 <= *(_DWORD *)(a1 + 124) )
    v6 = 0;
  else
    v6 = (*a2 - *(_DWORD *)(a1 + 124)) / (unsigned int)(*(_DWORD *)(a1 + 128) + *(_DWORD *)(a1 + 136));
  v7 = a2[1];
  v8 = *(_DWORD *)(a1 + 160);
  if ( v6 >= *(_DWORD *)(a1 + 108) - 1 )
    v6 = *(_DWORD *)(a1 + 108) - 1;
  v9 = v7;
  if ( v7 < 0 )
    v9 = 0;
  if ( v9 <= v8 )
  {
    v11 = 0;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 140);
    if ( v7 < 0 )
      v7 = 0;
    v11 = (v7 - v8) / (*(_DWORD *)(a1 + 132) + v10);
  }
  v12 = *(_DWORD *)(a1 + 104);
  if ( v11 >= v12 - 1 )
    v11 = v12 - 1;
  if ( v6 >= *(_DWORD *)(a1 + 112) )
  {
    v13 = 0;
  }
  else
  {
    v6 -= *(_DWORD *)(a1 + 112);
    v13 = 1;
  }
  v14 = v11 + v6 * v12;
  if ( v13 )
    v15 = *(int **)(a1 + 72);
  else
    v15 = *(int **)(a1 + 80);
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0;
  if ( v14 >= v16 - 1 )
  {
    if ( v13 )
      v17 = *(int **)(a1 + 72);
    else
      v17 = *(int **)(a1 + 80);
    if ( v17 )
      v18 = *v17;
    else
      v18 = 0;
    v14 = v18 - 1;
  }
  v19 = v13 ? *(_QWORD *)(a1 + 72) : *(_QWORD *)(a1 + 80);
  v20 = (int *)sub_180144320(v19, v14);
  v21 = *v20;
  *a3 = *v20;
  if ( v21 == -1 )
    return (unsigned int)-2147467259;
  return v3;
}
