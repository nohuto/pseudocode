/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800667C8
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CCA38 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180065DFC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1800C9D00 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  bool v2; // zf
  CDesktopWallpaper *result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_WORD *)this + 412) = 0;
  *((_DWORD *)this + 207) = 1;
  *((_DWORD *)this + 209) = 0;
  *((_WORD *)this + 420) = 0;
  v2 = (unsigned int)ReadPolicyForWallpaper(v4) == 0;
  result = this;
  *((_BYTE *)this + 840) = !v2;
  return result;
}
