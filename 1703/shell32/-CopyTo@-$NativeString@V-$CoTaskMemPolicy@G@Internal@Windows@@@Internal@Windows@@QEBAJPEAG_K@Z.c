/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18006B6E4
 * Callers:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18008F3CC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?GetLocation@CFilePlaceholderThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x18037EB90 (-GetLocation@CFilePlaceholderThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        char **a1,
        char *a2,
        __int64 a3)
{
  if ( *a1 )
    return StringCchCopyW(a2, a3, *a1);
  if ( a3 )
    *(_WORD *)a2 = 0;
  return 2147943568LL;
}
