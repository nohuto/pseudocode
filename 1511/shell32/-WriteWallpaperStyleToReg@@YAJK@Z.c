/*
 * XREFs of ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804B88B0
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180078368 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x1804B8D80 (-_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804C4F18 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall WriteWallpaperStyleToReg(int a1)
{
  const wchar_t *v1; // rbx
  const WCHAR *v2; // r9
  int v3; // ecx
  int v4; // ecx
  __int64 result; // rax

  v1 = L"0";
  if ( a1 == 1 )
  {
    v2 = L"1";
  }
  else
  {
    v2 = L"0";
    if ( a1 )
    {
      v3 = a1 - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 2 )
            v1 = L"22";
          else
            v1 = L"10";
        }
        else
        {
          v1 = L"6";
        }
      }
      else
      {
        v1 = L"2";
      }
    }
  }
  result = SHRegSetStringW(-2147483647LL, L"Control Panel\\Desktop", L"TileWallpaper", v2);
  if ( (int)result >= 0 )
    return SHRegSetStringW(-2147483647LL, L"Control Panel\\Desktop", L"WallpaperStyle", v1);
  return result;
}
