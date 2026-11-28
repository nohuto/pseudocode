/*
 * XREFs of sub_180203A3C @ 0x180203A3C
 * Callers:
 *     sub_1800392DC @ 0x1800392DC (sub_1800392DC.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 * Callees:
 *     sub_1805609E0 @ 0x1805609E0 (sub_1805609E0.c)
 */

unsigned __int64 __fastcall sub_180203A3C(_OWORD *a1, __int64 a2, _OWORD *a3, _OWORD *a4, bool *a5, _BYTE *a6)
{
  _DWORD *v8; // rcx
  int v9; // ebp
  int *v10; // r8
  int *v11; // r9
  int v12; // r10d
  bool *v13; // r11
  int v14; // edx
  int v15; // ebp
  int v16; // eax
  bool v17; // al
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // r10d

  *a3 = *a1;
  *a4 = *(_OWORD *)a2;
  if ( a5 )
    *a5 = 1;
  if ( a6 )
    *a6 = 1;
  v9 = sub_1805609E0();
  v14 = v8[2] - *v8;
  if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)a2 < v14 )
    v14 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  v15 = v9 - 2;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      *v10 = v10[2] - v14;
      v16 = v11[2] - v14;
      *v11 = v16;
      v17 = v16 == *(_DWORD *)a2;
      if ( a5 )
        *a5 = v17;
      v12 = *v10 - *(_DWORD *)a1;
    }
  }
  else
  {
    v10[2] = v14 + *v10;
    v18 = *v11 + v14;
    v11[2] = v18;
    if ( v13 )
      *v13 = v18 == *(_DWORD *)(a2 + 8);
  }
  v19 = v10[1];
  v20 = *v10;
  v10[3] -= v19;
  v21 = v12 - v20;
  v10[2] += v21;
  *v10 = v21 + v20;
  v10[1] = 0;
  return sub_1802020F4(v10, v11);
}
