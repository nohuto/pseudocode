/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002E614
 * Callers:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180103914 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     SHParseUserName @ 0x18021CC50 (SHParseUserName.c)
 *     DownLevelGetParentLanguageName @ 0x180222410 (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x1802224C8 (DownLevelLangIDToLanguageName.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18002E670 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNW(unsigned __int16 *a1, size_t a2, size_t *a3, size_t cchToCopy)
{
  int v4; // r10d

  v4 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      goto LABEL_8;
  }
  else
  {
    if ( cchToCopy > 0x7FFFFFFE )
    {
      v4 = -2147024809;
LABEL_8:
      *a1 = 0;
      return (unsigned int)v4;
    }
    return (unsigned int)StringCopyWorkerW_0(a1, a2, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
  }
  return (unsigned int)v4;
}
