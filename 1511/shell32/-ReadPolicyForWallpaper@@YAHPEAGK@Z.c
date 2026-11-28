/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800CF970
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180078368 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800A7304 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800A97F4 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804B8B10 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3A74 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800CFA14 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804CB63C (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) )
    return 0LL;
  pcbData = 520;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          a1,
          &pcbData) )
  {
    if ( pcbData )
      return (int)PathExpandEnvStringsWrap(a1, 0x104u) >= 0;
  }
  return v2;
}
