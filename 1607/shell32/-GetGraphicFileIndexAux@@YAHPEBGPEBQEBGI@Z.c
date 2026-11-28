/*
 * XREFs of ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x1804CD2F4
 * Callers:
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1804CD5E8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1804CD61C (-IsValidWallpaperType@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGraphicFileIndexAux(const unsigned __int16 *a1, LPCWSTR *a2, unsigned int a3)
{
  unsigned int v3; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v7; // rbx
  unsigned int i; // esi

  v3 = -1;
  if ( a1 )
  {
    if ( *a1 )
    {
      ExtensionW = PathFindExtensionW(a1);
      v7 = ExtensionW;
      if ( ExtensionW )
      {
        if ( *ExtensionW == 46 )
        {
          for ( i = 0; i < a3; ++i )
          {
            if ( !StrCmpICW(v7 + 1, *a2++) )
              v3 = i;
          }
        }
      }
    }
  }
  return v3;
}
