/*
 * XREFs of sub_18057BF60 @ 0x18057BF60
 * Callers:
 *     sub_18057BCA8 @ 0x18057BCA8 (sub_18057BCA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057BF60(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  unsigned int v5; // r11d

  v3 = *(_DWORD *)(a1 + 3100);
  v4 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 3092) )
  {
    while ( *(_WORD *)(a1 + 48LL * v3 + 8) != a2 )
    {
      ++v5;
      v3 = v3 + 1 < *(_DWORD *)(a1 + 3092) ? v3 + 1 : 0;
      if ( v5 >= *(_DWORD *)(a1 + 3092) )
        return v4;
    }
    v4 = 1;
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 48LL * v3 + 12);
    *(_WORD *)(a3 + 4) = 0;
    *(_OWORD *)(a3 + 68) = *(_OWORD *)(a1 + 48LL * v3 + 16);
    *(_DWORD *)(a3 + 84) = *(_DWORD *)(a1 + 48LL * v3 + 32);
    *(_WORD *)(a3 + 88) = 0;
    *(_OWORD *)(a3 + 152) = *(_OWORD *)(a1 + 48LL * v3 + 36);
    *(_DWORD *)(a3 + 168) = *(_DWORD *)(a1 + 48LL * v3 + 52);
    *(_DWORD *)(a1 + 3100) = v3;
  }
  return v4;
}
