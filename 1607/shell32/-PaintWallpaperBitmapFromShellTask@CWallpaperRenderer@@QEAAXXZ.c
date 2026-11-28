/*
 * XREFs of ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804C8798
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UEAAJXZ @ 0x1804C4F40 (-PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UEAAJXZ.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18001DFD0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?UpdateStateFromShellTask@CSharedWallpaperData@@QEAAXPEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@PEAUtagRECT@@PEA_N3@Z @ 0x1804C90E4 (-UpdateStateFromShellTask@CSharedWallpaperData@@QEAAXPEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSIT.c)
 */

void __fastcall CWallpaperRenderer::PaintWallpaperBitmapFromShellTask(CWallpaperRenderer *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // r8
  HWND v5; // rcx
  char v6; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v7[7]; // [rsp+31h] [rbp-2Fh] BYREF
  HBITMAP v8; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v9; // [rsp+40h] [rbp-20h] BYREF

  v7[0] = 1;
  v2 = *((_QWORD *)this + 11);
  v3 = 0;
  if ( !v2 )
    goto LABEL_10;
  v4 = *((unsigned int *)this + 6);
  v8 = 0LL;
  *(_QWORD *)&v9.left = 0LL;
  *(_QWORD *)&v9.right = 0LL;
  CSharedWallpaperData::UpdateStateFromShellTask(v2, &v8, v4, &v9, &v6, v7);
  for ( ; v6; ++v3 )
  {
    if ( v3 >= 5 )
      break;
    if ( *((_DWORD *)this + 7)
      || (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(
                (__int64)this,
                v9.right - v9.left,
                v9.bottom - v9.top,
                *((_DWORD *)this + 6),
                &v8) < 0 )
    {
      CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, 0LL, &v9, &v8);
    }
    CSharedWallpaperData::UpdateStateFromShellTask(
      *((_QWORD *)this + 11),
      &v8,
      *((unsigned int *)this + 6),
      &v9,
      &v6,
      v7);
  }
  if ( v7[0] || v3 == 5 )
  {
LABEL_10:
    RedrawWindow(*((HWND *)this + 5), 0LL, 0LL, 0x85u);
    v5 = (HWND)*((_QWORD *)this + 6);
    if ( v5 )
      RedrawWindow(v5, 0LL, 0LL, 0x85u);
  }
}
