/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004CA50
 * Callers:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C7D38 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CDC60 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wchar_t *pszSrc,
        unsigned __int64 cchToCopy)
{
  const unsigned __int16 *v4; // r10
  unsigned int v7; // ebx
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  signed __int64 v10; // r10
  wchar_t *v11; // rdx
  __int64 v12; // r8
  wchar_t v13; // cx
  unsigned __int64 v14; // r11

  v4 = pszSrc;
  v7 = 0;
  if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    v7 = -2147024809;
  if ( (v7 & 0x80000000) != 0 )
  {
    if ( cchDest )
LABEL_28:
      *pszDest = 0;
    return v7;
  }
  if ( cchToCopy >= 0x7FFFFFFF )
  {
    v7 = -2147024809;
    if ( cchDest )
      goto LABEL_28;
    return v7;
  }
  if ( !pszSrc )
  {
    v4 = pszStatus;
    cchToCopy = 0LL;
  }
  v7 = 0;
  if ( !cchDest )
  {
    if ( cchToCopy )
    {
      if ( *v4 )
      {
        v7 = -2147024774;
        if ( !pszDest )
          return (unsigned int)-2147024809;
      }
    }
    return v7;
  }
  v8 = cchToCopy - cchDest;
  v9 = cchDest;
  v10 = (char *)v4 - (char *)pszDest;
  v11 = pszDest;
  v12 = 0LL;
  while ( v8 + v9 )
  {
    v13 = *(wchar_t *)((char *)v11 + v10);
    if ( !v13 )
      break;
    *v11 = v13;
    ++v12;
    ++v11;
    if ( !--v9 )
    {
      --v11;
      v7 = -2147024774;
      --v12;
      break;
    }
  }
  v14 = cchDest - v12;
  *v11 = 0;
  if ( (v7 & 0x80000000) != 0 || v14 <= 1 || 2 * v14 <= 2 )
    return v7;
  memset_0(&pszDest[v12 + 1], 0, 2 * v14 - 2);
  return v7;
}
