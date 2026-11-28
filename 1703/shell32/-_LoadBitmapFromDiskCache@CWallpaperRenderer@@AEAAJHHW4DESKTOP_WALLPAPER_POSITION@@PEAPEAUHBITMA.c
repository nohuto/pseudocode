/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180076914
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18007651C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804480D4 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180025CD8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180029ECC (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18002A370 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18002A630 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18002A6E8 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x180075BA8 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18007687C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18007DEC0 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x18044A2D4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP *a5)
{
  signed int DiskCachedImagePath; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  unsigned __int16 *TranscodedImagePath; // rax
  CMemoryCachedImage *v18; // rbx
  CMemoryCachedImage *v19; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  if ( DiskCachedImagePath >= 0 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1 + 472, a2, a3, a4, pszPath);
    if ( DiskCachedImagePath >= 0 )
    {
      DiskCachedImagePath = -2147024894;
      if ( PathFileExistsW(pszPath) )
      {
        if ( !*(_BYTE *)(a1 + 60)
          || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v11, v10, v12),
              PathFileExistsW(TranscodedImagePath))
          && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
        {
          v13 = *(_QWORD *)(a1 + 64);
          DiskCachedImagePath = v13 == 0 ? 0x80004005 : 0;
          if ( v13 )
          {
            if ( !CResolutionSpecificMemoryCachedImage::IsCacheValid(v13, a2, a3, a4) )
            {
              v18 = *(CMemoryCachedImage **)(a1 + 64);
              DiskCachedImagePath = CMemoryCachedImage::Init(v18, pszPath, 1, 0LL, 1);
              if ( DiskCachedImagePath >= 0 )
                *((_DWORD *)v18 + 156) = a4;
            }
          }
          if ( DiskCachedImagePath >= 0 )
          {
            DC = GetDC(0LL);
            DiskCachedImagePath = CMemoryCachedImage::CreateScaledDIB(
                                    *(struct IWICImagingFactory ***)(a1 + 64),
                                    DC,
                                    (void *)a2,
                                    a3,
                                    WICBitmapInterpolationModeLinear,
                                    a5,
                                    0LL);
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        *(_BYTE *)(a1 + 60) = 0;
        if ( DiskCachedImagePath < 0 )
        {
          v19 = *(CMemoryCachedImage **)(a1 + 64);
          if ( v19 )
          {
            *((_DWORD *)v19 + 156) = 4;
            CMemoryCachedImage::Reset(v19);
            CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
          }
        }
      }
    }
  }
  return (unsigned int)DiskCachedImagePath;
}
