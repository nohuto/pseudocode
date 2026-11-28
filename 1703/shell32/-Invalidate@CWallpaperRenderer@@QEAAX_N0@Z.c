/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180075C1C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180076244 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008F700 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x18041E1D0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180446230 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180448C58 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044BB40 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x180029F34 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18002A6E8 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180076AAC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x180076D00 (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x18044A2D4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  CMemoryCachedImage *v4; // rcx
  bool v7; // bp
  _RTL_CRITICAL_SECTION *v8; // rsi
  HBITMAP SpinCount; // rdi
  HGDIOBJ *v10; // rdi
  __int64 v11; // rsi
  CMemoryCachedImage *v12; // rcx
  HBITMAP v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v4 && *((_WORD *)v4 + 20) )
    CMemoryCachedImage::ReleaseImageResources(v4);
  v7 = CWallpaperRenderer::_UseDiskCache(this);
  if ( v7 )
  {
    v8 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v8[1].SpinCount;
      v13 = SpinCount;
      v8[1].SpinCount = 0LL;
      LeaveCriticalSection(v8);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v13);
        SpinCount = v13;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  else
  {
    v10 = (HGDIOBJ *)((char *)this + 88);
    v11 = 16LL;
    do
    {
      if ( *v10 )
      {
        DeleteObject(*v10);
        *v10 = 0LL;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  if ( a2 || !v7 )
  {
    v12 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v12 )
    {
      *((_DWORD *)v12 + 156) = 4;
      CMemoryCachedImage::Reset(v12);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
