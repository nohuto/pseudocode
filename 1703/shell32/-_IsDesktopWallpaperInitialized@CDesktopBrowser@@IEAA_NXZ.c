/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x18041E7CC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopBrowser::_IsDesktopWallpaperInitialized(CDesktopBrowser *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 57);
  result = 0LL;
  if ( v1 )
    return *(_BYTE *)(v1 + 1073) != 0;
  return result;
}
