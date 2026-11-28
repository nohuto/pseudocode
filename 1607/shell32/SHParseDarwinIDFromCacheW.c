/*
 * XREFs of SHParseDarwinIDFromCacheW @ 0x180076490
 * Callers:
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180076320 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHParseDarwinIDFromCacheW(LPCWSTR pszStr1, LPWSTR *ppwsz)
{
  unsigned int v4; // esi
  HDPA v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rbx
  const WCHAR *v9; // rdx

  *ppwsz = 0LL;
  v4 = -2147024894;
  if ( !g_hdpaDarwinAds )
    return v4;
  AcquireSRWLockShared(&g_srwDarwinAdsLock);
  v5 = g_hdpaDarwinAds;
  v6 = 0LL;
  v7 = *(int *)g_hdpaDarwinAds;
  if ( v7 <= 0 )
    goto LABEL_11;
  while ( 1 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)v5 + 1) + 8 * v6);
    if ( !v8 )
      goto LABEL_8;
    if ( !*(_QWORD *)(v8 + 16) )
      goto LABEL_8;
    v9 = *(const WCHAR **)(v8 + 8);
    if ( !v9 )
      goto LABEL_8;
    if ( !StrCmpCW(pszStr1, v9) )
      break;
    v5 = g_hdpaDarwinAds;
LABEL_8:
    if ( ++v6 >= v7 )
      goto LABEL_11;
  }
  v4 = SHStrDupW(*(LPCWSTR *)(v8 + 16), ppwsz);
LABEL_11:
  ReleaseSRWLockShared(&g_srwDarwinAdsLock);
  return v4;
}
