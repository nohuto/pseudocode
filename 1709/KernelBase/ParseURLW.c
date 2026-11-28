/*
 * XREFs of ParseURLW @ 0x180048B00
 * Callers:
 *     PathIsURLW @ 0x18004A0D0 (PathIsURLW.c)
 * Callees:
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x180049534 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // rdi
  HRESULT v4; // edx
  LPCWSTR v5; // r8
  UINT v6; // esi
  unsigned int v7; // ecx
  WCHAR i; // ax
  unsigned __int16 v9; // r9
  int v10; // eax
  enum URL_SCHEME v11; // eax
  const WCHAR *v12; // rdx

  v3 = pcszURL;
  v4 = -2147024809;
  if ( pcszURL && ppu && ppu->cbSize == 40 )
  {
    v5 = pcszURL;
    v4 = -2147217407;
    v6 = 0;
    v7 = 0;
    for ( i = *v5; i; i = *v5 )
    {
      if ( i == 58 )
      {
        if ( v7 > 1 )
        {
          v6 = v7;
          goto LABEL_14;
        }
        break;
      }
      if ( (i & 0xFF80) != 0
        || (v9 = (char)i, (unsigned __int16)((char)i - 32) > 0x5Fu)
        || (v10 = 1, (word_1801A56B0[v9 - 32] & 5) == 0) )
      {
        v10 = 0;
      }
      if ( !v10 )
        break;
      ++v5;
      ++v7;
    }
    v3 = 0LL;
LABEL_14:
    ppu->pszProtocol = v3;
    if ( v3 )
    {
      ppu->cchProtocol = v6;
      v11 = SchemeTypeFromStringW(v3, v6);
      ppu->nScheme = v11;
      v12 = &v3[v6 + 1];
      ppu->pszSuffix = v12;
      if ( v11 == URL_SCHEME_FILE && *v12 == 47 && v12[1] == 47 )
      {
        ppu->pszSuffix = v12 + 2;
        if ( v12[2] == 47 )
          ppu->pszSuffix = v12 + 3;
      }
      ppu->cchSuffix = lstrlenW(ppu->pszSuffix);
      return 0;
    }
  }
  return v4;
}
