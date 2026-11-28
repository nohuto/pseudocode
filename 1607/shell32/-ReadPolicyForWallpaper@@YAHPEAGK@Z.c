/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180065DFC
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800667C8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800CD904 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804BADB0 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x180065EA0 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804CD650 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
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
