/*
 * XREFs of sub_1805C4670 @ 0x1805C4670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C4CB4 @ 0x1805C4CB4 (sub_1805C4CB4.c)
 */

void __fastcall sub_1805C4670(__int64 a1)
{
  int v1; // r9d
  int *v3; // rax
  int v4; // r10d
  int *v5; // rax
  int v6; // r11d
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // edx
  unsigned int v14; // eax
  int v15; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *(_BYTE *)(a1 + 36) = 0;
    v3 = *(int **)(a1 + 64);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v5 = *(int **)(a1 + 72);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( (unsigned int)(*(_DWORD *)(a1 + 160) - 3) > 3 && (v7 = *(_DWORD *)(a1 + 92)) != 0 )
    {
      v8 = (v7 - *(_DWORD *)(a1 + 156) - *(_DWORD *)(a1 + 152))
         / (unsigned int)(*(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 132));
      v9 = 1;
      if ( v8 > 1 )
        v9 = v8;
      *(_DWORD *)(a1 + 96) = v9;
    }
    else
    {
      *(_DWORD *)(a1 + 96) = 1;
    }
    if ( v4 )
      v10 = (unsigned int)(v4 - 1) / *(_DWORD *)(a1 + 96) + 1;
    else
      v10 = 0;
    *(_DWORD *)(a1 + 104) = v10;
    if ( v6 )
      v11 = (unsigned int)(v6 - 1) / *(_DWORD *)(a1 + 96) + 1;
    else
      v11 = 0;
    v12 = *(_DWORD *)(a1 + 84) == 1;
    v13 = v11 + v10;
    *(_DWORD *)(a1 + 108) = v11;
    v14 = *(_DWORD *)(a1 + 92);
    *(_DWORD *)(a1 + 100) = v13;
    if ( v12 )
    {
      if ( *(_DWORD *)(a1 + 88) <= v14 )
        v15 = *(_DWORD *)(a1 + 148);
      else
        v15 = *(_DWORD *)(a1 + 144);
    }
    else if ( *(_DWORD *)(a1 + 88) <= v14 )
    {
      v15 = *(_DWORD *)(a1 + 140);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 136);
    }
    *(_DWORD *)(a1 + 116) = v15;
    if ( v13 )
      v1 = v13 * *(_DWORD *)(a1 + 120) + *(_DWORD *)(a1 + 128) * (v13 - 1) + 2 * *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 112) = v1;
    sub_1805C4CB4(a1 - 8);
  }
}
