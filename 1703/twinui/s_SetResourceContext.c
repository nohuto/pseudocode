/*
 * XREFs of s_SetResourceContext @ 0x1804EAFFC
 * Callers:
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1804EAB54 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_SetResourceContext(
        IResourceContext *pContext,
        const wchar_t *pszLang,
        const DEVICE_SCALE_FACTOR *pscaleFactor,
        const TILE_DUI_TEMPLATE *ptileType,
        const TILE_THEME_SELECTOR *peTileTheme)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v10; // rdx

  v5 = 0;
  result = 0LL;
  if ( !pszLang
    || (result = ((__int64 (__fastcall *)(IResourceContext *))pContext->SetLanguage)(pContext), (int)result >= 0) )
  {
    if ( pscaleFactor )
    {
      v10 = 0LL;
      if ( *(int *)pscaleFactor <= 140 )
      {
        if ( *(int *)pscaleFactor <= 100 )
        {
          if ( ptileType && (unsigned int)(*ptileType - 1) <= 1 && *pscaleFactor == 80 )
            v10 = 3LL;
        }
        else
        {
          v10 = 1LL;
        }
      }
      else
      {
        v10 = 2LL;
      }
      result = ((__int64 (__fastcall *)(IResourceContext *, __int64))pContext->SetScale)(pContext, v10);
    }
    if ( (int)result >= 0 && peTileTheme )
    {
      if ( *peTileTheme )
      {
        if ( *peTileTheme == TILE_THEME_HIGH_CONTRAST_BLACK )
        {
          v5 = 2;
        }
        else if ( *peTileTheme == TILE_THEME_HIGH_CONTRAST_WHITE )
        {
          v5 = 3;
        }
      }
      return ((__int64 (__fastcall *)(IResourceContext *, _QWORD))pContext->SetContrast)(pContext, v5);
    }
  }
  return result;
}
