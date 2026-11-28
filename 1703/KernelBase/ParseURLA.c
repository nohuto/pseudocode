/*
 * XREFs of ParseURLA @ 0x1800B3150
 * Callers:
 *     PathIsURLA @ 0x1800C5590 (PathIsURLA.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800B2890 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800B2DB8 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // ebx
  const char *SchemeA; // rax
  const char *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  UINT v8; // eax
  const char *v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeA = FindSchemeA((char *)pcszURL, &v11);
        ppu->pszProtocol = SchemeA;
        v5 = SchemeA;
        if ( SchemeA )
        {
          v6 = v11;
          v7 = v11;
          ppu->cchProtocol = v11;
          v8 = SchemeTypeFromStringA(SchemeA, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          if ( v8 == 9 && *v9 == 47 && v9[1] == 47 )
          {
            ppu->pszSuffix = v9 + 2;
            if ( v9[2] == 47 )
              ppu->pszSuffix = v9 + 3;
          }
          ppu->cchSuffix = lstrlenA(ppu->pszSuffix);
          return 0;
        }
      }
    }
  }
  return v3;
}
