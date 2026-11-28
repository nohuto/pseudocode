/*
 * XREFs of TileCombinePath @ 0x1803EFFBC
 * Callers:
 *     ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1803EAF80 (-GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHP.c)
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFC30 (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804D25D4 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall TileCombinePath(LPCWSTR pszPrefix, WCHAR *a2, char a3, WCHAR **a4)
{
  HRESULT v7; // ebx
  WCHAR *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rax
  size_t v11; // r15
  bool v12; // zf
  HRESULT v13; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a3 && !PathIsRelativeW(a2) )
  {
    v7 = -2147024809;
    goto LABEL_30;
  }
  v10 = -1LL;
  if ( pszPrefix )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszPrefix[v9] );
  }
  else if ( !a3 )
  {
    v7 = -2147467261;
    goto LABEL_30;
  }
  do
    ++v10;
  while ( a2[v10] );
  v11 = v9 + v10 + 2;
  v8 = (WCHAR *)CoTaskMemAlloc(2 * v11);
  if ( !v8 )
  {
    v7 = -2147024882;
    goto LABEL_30;
  }
  if ( pszPrefix && *pszPrefix )
  {
    v7 = PathCchCombine(v8, v11, pszPrefix, a2);
  }
  else
  {
    if ( a3 )
    {
      StringCchCopyW((char *)v8, v11, (char *)a2);
      goto LABEL_19;
    }
    v7 = -2147024809;
  }
  if ( v7 < 0 )
    goto LABEL_30;
LABEL_19:
  if ( pszPrefix && *pszPrefix != 45 )
  {
    v12 = pszPrefix[v9 - 1] == 92;
    ppwsz = 0LL;
    if ( v12 )
    {
      CoTaskMemFree(0LL);
      v7 = SHStrDupW(pszPrefix, &ppwsz);
      if ( v7 < 0 )
      {
LABEL_27:
        CoTaskMemFree(ppwsz);
        goto LABEL_28;
      }
      v13 = PathCchRemoveBackslash(ppwsz, v9 + 1);
      pszPrefix = ppwsz;
      v7 = v13;
    }
    if ( v7 >= 0 && !PathIsPrefixW(pszPrefix, v8) )
      v7 = -2147024809;
    goto LABEL_27;
  }
LABEL_28:
  if ( v7 >= 0 )
  {
    *a4 = v8;
    v8 = 0LL;
  }
LABEL_30:
  CoTaskMemFree(v8);
  return (unsigned int)v7;
}
