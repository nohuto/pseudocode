/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B08B4
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800CBF44 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC320 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x18044ABF8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  int v2[6]; // [rsp+30h] [rbp-18h] BYREF

  DPA_EnumCallback(*this, CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 81) = -1;
  v2[0] = -1;
  _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 4u, v2, 4u);
}
