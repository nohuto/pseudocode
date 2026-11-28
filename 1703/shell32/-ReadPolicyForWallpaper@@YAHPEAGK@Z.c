/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x18002AC54
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x18007A3BC (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x18008F918 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804350BC (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x18002AD40 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18044F8AC (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

_BOOL8 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1)
{
  BOOL v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) )
    return 0LL;
  pcbData = 520;
  v2 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          a1,
          &pcbData)
    && pcbData )
  {
    v2 = (int)PathExpandEnvStringsWrap(a1, 0x104u) >= 0;
  }
  pcbData = 520;
  if ( !v2
    && !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0LL,
          a1,
          &pcbData) )
  {
    return pcbData != 0;
  }
  return v2;
}
