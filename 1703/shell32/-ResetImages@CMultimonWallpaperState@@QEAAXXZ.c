/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18009345C
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804485F8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180025D90 (DPA_EnumCallback.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  int v2[6]; // [rsp+30h] [rbp-18h] BYREF

  DPA_EnumCallback(*this, (PFNDAENUMCALLBACK)CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 81) = -1;
  v2[0] = -1;
  _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 4u, v2, 4u);
}
