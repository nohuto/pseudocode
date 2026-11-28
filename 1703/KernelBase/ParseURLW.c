/*
 * XREFs of ParseURLW @ 0x1800353B0
 * Callers:
 *     PathIsURLW @ 0x180033170 (PathIsURLW.c)
 * Callees:
 *     StrCmpNICW @ 0x180035670 (StrCmpNICW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // r14
  WCHAR v4; // ax
  unsigned int v5; // r8d
  LPCWSTR v6; // rdx
  UINT v7; // esi
  __int64 v9; // rdi
  wchar_t **v10; // rbx
  UINT v11; // edx
  const WCHAR *v12; // rcx

  v3 = pcszURL;
  if ( !pcszURL || !ppu || ppu->cbSize != 40 )
    return -2147024809;
  v4 = *pcszURL;
  v5 = 0;
  v6 = pcszURL;
  v7 = 0;
  if ( !*pcszURL )
    goto LABEL_12;
  while ( v4 != 58 )
  {
    if ( (v4 & 0xFF80) == 0
      && (unsigned __int16)((char)v4 - 32) <= 0x5Fu
      && (byte_180191B60[2 * (unsigned __int16)(char)v4 - 64] & 5) != 0 )
    {
      v4 = v6[1];
      ++v6;
      ++v5;
      if ( v4 )
        continue;
    }
    goto LABEL_12;
  }
  if ( v5 > 1 )
    v7 = v5;
  else
LABEL_12:
    v3 = 0LL;
  ppu->pszProtocol = v3;
  if ( !v3 )
    return -2147217407;
  v9 = 0LL;
  v10 = &off_180122D20;
  ppu->cchProtocol = v7;
  while ( v7 != *((_DWORD *)v10 + 3) || StrCmpNICW(v3, *v10, v7) )
  {
    v9 = (unsigned int)(v9 + 1);
    v10 += 3;
    if ( (unsigned int)v9 >= 0x18 )
    {
      v11 = 0;
      goto LABEL_22;
    }
  }
  v11 = *((_DWORD *)&off_180122D20 + 6 * v9 + 2);
LABEL_22:
  ppu->nScheme = v11;
  v12 = &v3[v7 + 1];
  ppu->pszSuffix = v12;
  if ( v11 == 9 && *v12 == 47 && v12[1] == 47 )
  {
    ppu->pszSuffix = v12 + 2;
    if ( v12[2] == 47 )
      ppu->pszSuffix = v12 + 3;
  }
  ppu->cchSuffix = lstrlenW(ppu->pszSuffix);
  return 0;
}
