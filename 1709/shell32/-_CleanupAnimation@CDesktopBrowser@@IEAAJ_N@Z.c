/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180420C10
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180421908 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18004FCE4 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180421CE4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2)
{
  bool v4; // zf
  unsigned int v5; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&CDesktopBrowser_WallpaperAnimation_Cleanup_Start);
  v4 = (*((_DWORD *)this + 168))-- == 1;
  v5 = 0;
  if ( v4 && *((_BYTE *)this + 295) )
  {
    v5 = CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&CDesktopBrowser_WallpaperAnimation_Cleanup_Stop);
  return v5;
}
