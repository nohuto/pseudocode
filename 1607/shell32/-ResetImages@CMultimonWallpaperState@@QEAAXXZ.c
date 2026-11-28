/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A1220
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804C8CC8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  DPA_EnumCallback(*this, (PFNDAENUMCALLBACK)CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 81) = -1;
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", -1);
}
