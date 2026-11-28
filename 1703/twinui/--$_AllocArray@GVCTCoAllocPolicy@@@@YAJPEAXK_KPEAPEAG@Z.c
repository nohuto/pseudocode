/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18019418C
 * Callers:
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020E890 (-GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F8E0 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804C66BC (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x1804CCDDC (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(
        void *dwFlags,
        char cItems,
        unsigned __int64 ppv,
        wchar_t **hHeap)
{
  *hHeap = 0LL;
  if ( is_mul_ok(ppv, 2uLL) )
    return CTCoAllocPolicy::Alloc(dwFlags, cItems, 2 * ppv, (void **)hHeap);
  else
    return 2147942934LL;
}
