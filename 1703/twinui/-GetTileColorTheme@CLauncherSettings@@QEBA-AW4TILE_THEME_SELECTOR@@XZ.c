/*
 * XREFs of ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x1802E2978
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803E9F80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803EA7E0 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 */

__int64 __fastcall CLauncherSettings::GetTileColorTheme(CLauncherSettings *this)
{
  unsigned int v1; // ebx
  DWORD SysColor; // eax

  v1 = 0;
  if ( (unsigned int)IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v1) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor > 0x400;
    ++v1;
  }
  return v1;
}
