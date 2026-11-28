/*
 * XREFs of ??0CWallpaperRenderer@@QEAA@XZ @ 0x1800A7298
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800A97F4 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804B8320 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CWallpaperRenderer *__fastcall CWallpaperRenderer::CWallpaperRenderer(CWallpaperRenderer *this)
{
  *((_QWORD *)this + 3) = 4LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 34) = 1;
  *((_WORD *)this + 112) = 0;
  memset_0((char *)this + 96, 0, 0x80uLL);
  return this;
}
