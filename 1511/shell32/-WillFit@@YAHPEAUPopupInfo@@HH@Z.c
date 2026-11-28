/*
 * XREFs of ?WillFit@@YAHPEAUPopupInfo@@HH@Z @ 0x18053DE3C
 * Callers:
 *     ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z @ 0x18053E2F0 (-_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WillFit(struct PopupInfo *a1, int a2, int a3)
{
  unsigned int v4; // ecx
  int *v5; // r10
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rcx
  int v9; // eax
  int v10; // edx
  int v11; // r11d
  int v12; // eax
  __int64 v13; // r8
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // r11d
  int v18; // ecx
  int v19; // eax
  int v20; // r11d
  int *v21; // rcx
  int v22; // r8d
  int v23; // eax
  int v24; // edx

  v4 = 0;
  v5 = (int *)*((_QWORD *)a1 + 6);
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
    v5[1] = v18;
    v21 = (int *)*((_QWORD *)a1 + 8);
    v22 = *((_DWORD *)a1 + 8);
    v23 = *v21;
    if ( *v5 > *v21 )
      v23 = *v5;
    *v5 = v23;
    v24 = v21[2];
    if ( v22 + v23 >= v24 )
      *v5 = v24 - v22 - 1;
    return 1;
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
    if ( v7 == 1 && (*((_DWORD *)a1 + 8) <= *((_DWORD *)a1 + 2) || a3) )
    {
      v8 = (_DWORD *)*((_QWORD *)a1 + 7);
      v9 = v8[2] - *((_DWORD *)a1 + 4);
LABEL_11:
      *v5 = v9;
      v11 = *((_DWORD *)a1 + 5);
      v12 = v8[1] - v11;
      v13 = *((_QWORD *)a1 + 8);
      v14 = *((_DWORD *)a1 + 9);
      v5[1] = v12;
      if ( v14 + v12 >= *(_DWORD *)(v13 + 12) )
      {
        v15 = v11 + v8[3] - v14;
        v5[1] = v15;
        if ( v15 < *(_DWORD *)(v13 + 4) )
          v5[1] = *(_DWORD *)(v13 + 12) - v14 - 1;
      }
      return 1;
    }
  }
  else
  {
    v10 = *((_DWORD *)a1 + 8);
    if ( v10 <= *(_DWORD *)a1 || a3 )
    {
      v8 = (_DWORD *)*((_QWORD *)a1 + 7);
      v9 = *v8 - v10 - 1;
      goto LABEL_11;
    }
  }
  return v4;
}
