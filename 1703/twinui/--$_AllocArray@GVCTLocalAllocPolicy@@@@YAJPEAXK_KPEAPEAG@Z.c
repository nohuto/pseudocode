/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801D441C
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801D6FA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x180387830 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1804AC320 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C7D38 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CDC60 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        void *dwFlags,
        char cItems,
        unsigned __int64 ppv,
        wchar_t **hHeap)
{
  *hHeap = 0LL;
  if ( is_mul_ok(ppv, 2uLL) )
    return CTLocalAllocPolicy::Alloc(dwFlags, cItems, 2 * ppv, (void **)hHeap);
  else
    return 2147942934LL;
}
