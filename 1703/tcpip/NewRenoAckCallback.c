/*
 * XREFs of NewRenoAckCallback @ 0x1C0131E64
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C01320E0 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoAckCallback(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v3; // edi
  int *v4; // rbx
  unsigned int v5; // r11d
  unsigned int v6; // r10d
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v10; // esi
  unsigned int v11; // r11d
  int v12; // ecx
  unsigned int v13; // ecx
  int *v14; // rcx
  int v15; // eax
  unsigned int v16; // r8d

  v3 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v14 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v16 = *(_DWORD *)(a2 + 4);
      if ( *v14 < v16 )
        return 0LL;
      v15 = *v14 + *(_DWORD *)(a2 + 8) - v16;
    }
    else
    {
      v15 = *a3[1];
    }
    *v14 = v15;
    return 0LL;
  }
  v4 = *a3;
  v5 = *(_DWORD *)(a2 + 16);
  v6 = **a3;
  if ( v6 < v5 )
  {
    if ( v6 >= *a3[1] )
    {
      v10 = *(_DWORD *)(a2 + 8);
      v11 = *(_DWORD *)(a2 + 4);
      v12 = v11;
      if ( 8 * v10 < v11 )
        v12 = 8 * v10;
      if ( v12 * *(_DWORD *)(a2 + 8) / v6 > 1 )
      {
        if ( 8 * v10 < v11 )
          v11 = 8 * v10;
        v3 = v11 * v10 / v6;
      }
      *v4 = v6 + v3;
      v13 = *(_DWORD *)(a2 + 16);
      if ( **a3 > v13 )
        **a3 = v13;
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 4);
      v8 = v7;
      v9 = 8 * *(_DWORD *)(a2 + 8);
      if ( v9 < v7 )
        v8 = v9;
      if ( v6 + v8 < v5 )
      {
        if ( v9 < v7 )
          v7 = v9;
        v5 = v6 + v7;
      }
      *v4 = v5;
    }
  }
  return 0LL;
}
