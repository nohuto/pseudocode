/*
 * XREFs of sub_180399500 @ 0x180399500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_180399500(__int64 a1, _DWORD *a2)
{
  char v3; // di
  int v4; // r8d

  if ( *(_BYTE *)(a1 + 161) )
  {
    if ( *(_BYTE *)(a1 + 48) )
    {
      v3 = 1;
      v4 = a2[1] - *(_DWORD *)(a1 + 184);
      if ( (float)(v4 * v4 + (*a2 - *(_DWORD *)(a1 + 180)) * (*a2 - *(_DWORD *)(a1 + 180))) > (float)(dword_180761A6C * dword_180761A6C) )
        *(_BYTE *)(a1 + 160) = 1;
      if ( GetTickCount64() - *(unsigned int *)(a1 + 208) > dword_180761A68 || *(_BYTE *)(a1 + 160) )
        v3 = 0;
      *(_BYTE *)(a1 + 161) = v3;
    }
    else
    {
      *(_BYTE *)(a1 + 161) = 0;
    }
  }
  return *(_BYTE *)(a1 + 161);
}
