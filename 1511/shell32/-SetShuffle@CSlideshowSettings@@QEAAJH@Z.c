/*
 * XREFs of ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x180582E10
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800905C4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804C2818 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetShuffle(CSlideshowSettings *this, int a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 != *((_DWORD *)this + 1) || (*((_BYTE *)this + 24) & 2) == 0 )
  {
    *((_DWORD *)this + 7) |= 2u;
    result = 0LL;
    *((_DWORD *)this + 1) = a2;
  }
  *((_DWORD *)this + 6) |= 2u;
  return result;
}
