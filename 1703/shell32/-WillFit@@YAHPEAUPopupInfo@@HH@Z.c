/*
 * XREFs of ?WillFit@@YAHPEAUPopupInfo@@HH@Z @ 0x18049302C
 * Callers:
 *     ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z @ 0x1804934A0 (-_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WillFit(struct PopupInfo *a1, int a2, int a3)
{
  int *v3; // r11
  unsigned int v4; // r10d
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // edx
  int *v21; // rdx
  int v22; // r9d
  int *v23; // rcx
  int v24; // eax
  int v25; // r8d

  v3 = (int *)*((_QWORD *)a1 + 6);
  v4 = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( !a2 )
  {
    v19 = *((_DWORD *)a1 + 9);
    v20 = *((_DWORD *)a1 + 1);
    *((_DWORD *)a1 + 10) = v19 - v20;
    if ( a3 && v19 - v20 >= 0 )
      *((_DWORD *)a1 + 9) = v20 - 2;
    if ( *((_DWORD *)a1 + 9) > v20 )
      return v4;
    v18 = *(_DWORD *)(*((_QWORD *)a1 + 7) + 4LL) - *((_DWORD *)a1 + 9);
LABEL_24:
    v3[1] = v18;
    v21 = (int *)*((_QWORD *)a1 + 8);
    v4 = 1;
    v22 = *((_DWORD *)a1 + 8);
    v23 = v21;
    if ( *v3 > *v21 )
      v23 = v3;
    v24 = *v23;
    *v3 = *v23;
    v25 = v21[2];
    if ( v24 + v22 >= v25 )
      *v3 = v25 - v22 - 1;
    return v4;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v16 = *((_DWORD *)a1 + 9);
    v17 = *((_DWORD *)a1 + 3);
    *((_DWORD *)a1 + 10) = v16 - v17;
    if ( a3 && v16 - v17 >= 0 )
      *((_DWORD *)a1 + 9) = v17 - 2;
    if ( *((_DWORD *)a1 + 9) > v17 )
      return v4;
    v18 = *(_DWORD *)(*((_QWORD *)a1 + 7) + 12LL);
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 != 1 || *((_DWORD *)a1 + 8) > *((_DWORD *)a1 + 2) && !a3 )
      return v4;
    v8 = (_DWORD *)*((_QWORD *)a1 + 7);
    v9 = v8[2] - *((_DWORD *)a1 + 4);
  }
  else
  {
    v10 = *((_DWORD *)a1 + 8);
    if ( v10 > *(_DWORD *)a1 && !a3 )
      return v4;
    v8 = (_DWORD *)*((_QWORD *)a1 + 7);
    v9 = *v8 + ~v10;
  }
  *v3 = v9;
  v4 = 1;
  v11 = *((_DWORD *)a1 + 5);
  v12 = v8[1] - v11;
  v13 = *((_QWORD *)a1 + 8);
  v14 = *((_DWORD *)a1 + 9);
  v3[1] = v12;
  if ( v14 + v12 >= *(_DWORD *)(v13 + 12) )
  {
    v15 = v11 + v8[3] - v14;
    v3[1] = v15;
    if ( v15 < *(_DWORD *)(v13 + 4) )
      v3[1] = *(_DWORD *)(v13 + 12) - v14 - 1;
  }
  return v4;
}
