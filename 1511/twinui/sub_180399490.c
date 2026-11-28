/*
 * XREFs of sub_180399490 @ 0x180399490
 * Callers:
 *     sub_18039C130 @ 0x18039C130 (sub_18039C130.c)
 * Callees:
 *     sub_1802CA150 @ 0x1802CA150 (sub_1802CA150.c)
 */

__int64 __fastcall sub_180399490(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  unsigned int v5; // ecx
  unsigned int v6; // eax
  bool v7; // zf

  v3 = *(_BYTE *)(a3 + 8);
  v5 = sub_1802CA150(a1, a2, a3);
  if ( (v5 & 0x80000000) == 0 && *(_BYTE *)(a3 + 8) && !v3 && !*(_DWORD *)(a3 + 16) && *(_BYTE *)(a3 + 40) == 1 )
  {
    v6 = *(_DWORD *)(a3 + 20);
    if ( v6 == 1 )
    {
      v7 = byte_180761B37 == 0;
    }
    else
    {
      if ( v6 <= 1 )
        return v5;
      if ( v6 <= 3 )
      {
LABEL_12:
        *(_BYTE *)(a3 + 8) = 0;
        return v5;
      }
      v7 = v6 == 7;
    }
    if ( v7 )
      goto LABEL_12;
  }
  return v5;
}
