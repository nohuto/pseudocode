/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804B0120
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800CC5E4 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2)
{
  bool v4; // zf
  unsigned int v5; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Start);
  v4 = (*((_DWORD *)this + 240))-- == 1;
  v5 = 0;
  if ( v4 && *((_BYTE *)this + 316) )
  {
    v5 = CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop);
  return v5;
}
