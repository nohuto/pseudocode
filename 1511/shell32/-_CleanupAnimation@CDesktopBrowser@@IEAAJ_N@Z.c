/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804A8664
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800768E8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2)
{
  bool v4; // zf
  unsigned int v5; // edi
  __int64 v6; // r8
  int v7; // r9d

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Cleanup_Start);
  v4 = (*((_DWORD *)this + 238))-- == 1;
  v5 = 0;
  if ( v4 && *((_BYTE *)this + 316) )
  {
    v5 = CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2, v6, v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop);
  return v5;
}
