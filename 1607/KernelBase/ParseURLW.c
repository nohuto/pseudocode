/*
 * XREFs of ParseURLW @ 0x180035500
 * Callers:
 *     PathIsURLW @ 0x180032B70 (PathIsURLW.c)
 * Callees:
 *     StrCmpNICW @ 0x1800357B0 (StrCmpNICW.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // r14
  WCHAR v4; // ax
  unsigned int v5; // r8d
  LPCWSTR v6; // rdx
  UINT v7; // esi
  __int64 v8; // rdi
  wchar_t **v9; // rbx
  UINT v10; // edx
  const WCHAR *v11; // rcx

  v3 = pcszURL;
  if ( !pcszURL || !ppu || ppu->cbSize != 40 )
    return -2147024809;
  v4 = *pcszURL;
  v5 = 0;
  v6 = pcszURL;
  v7 = 0;
  if ( !*pcszURL )
    goto LABEL_10;
  while ( v4 != 58 )
  {
    if ( (v4 & 0xFF80) == 0
      && (unsigned __int16)((char)v4 - 32) <= 0x5Fu
      && (byte_180171580[2 * (unsigned __int16)(char)v4 - 64] & 5) != 0 )
    {
      v4 = v6[1];
      ++v6;
      ++v5;
      if ( v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( v5 > 1 )
    v7 = v5;
  else
LABEL_10:
    v3 = 0LL;
  ppu->pszProtocol = v3;
  if ( !v3 )
    return -2147217407;
  v8 = 0LL;
  v9 = &off_1801075F0;
  ppu->cchProtocol = v7;
  while ( v7 != *((_DWORD *)v9 + 3) || StrCmpNICW(v3, *v9, v7) )
  {
    v8 = (unsigned int)(v8 + 1);
    v9 += 3;
    if ( (unsigned int)v8 >= 0x18 )
    {
      v10 = 0;
      goto LABEL_20;
    }
  }
  v10 = *((_DWORD *)&off_1801075F0 + 6 * v8 + 2);
LABEL_20:
  ppu->nScheme = v10;
  v11 = &v3[v7 + 1];
  ppu->pszSuffix = v11;
  if ( v10 == 9 && *v11 == 47 && v11[1] == 47 )
  {
    ppu->pszSuffix = v11 + 2;
    if ( v11[2] == 47 )
      ppu->pszSuffix = v11 + 3;
  }
  ppu->cchSuffix = lstrlenW(ppu->pszSuffix);
  return 0;
}
