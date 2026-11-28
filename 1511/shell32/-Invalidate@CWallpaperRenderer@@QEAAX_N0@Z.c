/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800A70DC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800A78AC (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800A79AC (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A94E0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804A86F8 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804C2D54 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3A74 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804C54D0 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C78F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800A6E6C (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A708C (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x1800A7B18 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800A8390 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804C6508 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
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

  v4 = (CMemoryCachedImage *)*((_QWORD *)this + 9);
  if ( v4 && *((_WORD *)v4 + 20) )
    CMemoryCachedImage::ReleaseImageResources(v4);
  v7 = CWallpaperRenderer::_UseDiskCache(this);
  if ( v7 )
  {
    v8 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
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
    v10 = (HGDIOBJ *)((char *)this + 96);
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
    v12 = (CMemoryCachedImage *)*((_QWORD *)this + 9);
    if ( v12 )
    {
      *((_DWORD *)v12 + 156) = 4;
      CMemoryCachedImage::Reset(v12);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
