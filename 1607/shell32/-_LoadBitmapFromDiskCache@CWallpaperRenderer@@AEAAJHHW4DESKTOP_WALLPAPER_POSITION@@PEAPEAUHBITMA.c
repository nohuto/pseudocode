/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800C93B4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804C8798 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180065CE4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180081D3C (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x1800C5BC4 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800C8E50 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C9120 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C91E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800C9238 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800C9630 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804CA470 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        HBITMAP *a5)
{
  int DiskCachedImagePath; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  unsigned __int16 *TranscodedImagePath; // rax
  CMemoryCachedImage *v18; // rbp
  CMemoryCachedImage *v19; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  if ( DiskCachedImagePath < 0 )
    return (unsigned int)DiskCachedImagePath;
  DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(
                          (const unsigned __int16 *)(a1 + 224),
                          a2,
                          a3,
                          a4,
                          pszPath);
  if ( DiskCachedImagePath < 0 )
    return (unsigned int)DiskCachedImagePath;
  DiskCachedImagePath = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return (unsigned int)DiskCachedImagePath;
  if ( !*(_BYTE *)(a1 + 68)
    || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v11, v10, v12),
        PathFileExistsW(TranscodedImagePath))
    && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
  {
    v13 = *(_QWORD *)(a1 + 72);
    if ( !v13 )
    {
      DiskCachedImagePath = -2147467259;
      goto LABEL_8;
    }
    if ( !CResolutionSpecificMemoryCachedImage::IsCacheValid(v13, a2, a3, a4) )
    {
      v18 = *(CMemoryCachedImage **)(a1 + 72);
      DiskCachedImagePath = CMemoryCachedImage::Init(v18, pszPath, 1, 0LL, 1);
      if ( DiskCachedImagePath < 0 )
        goto LABEL_8;
      *((_DWORD *)v18 + 156) = a4;
    }
    DC = GetDC(0LL);
    DiskCachedImagePath = CMemoryCachedImage::CreateScaledDIB(
                            *(struct IWICImagingFactory ***)(a1 + 72),
                            DC,
                            (void *)a2,
                            a3,
                            WICBitmapInterpolationModeLinear,
                            a5,
                            0LL);
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
LABEL_8:
  *(_BYTE *)(a1 + 68) = 0;
  if ( DiskCachedImagePath < 0 )
  {
    v19 = *(CMemoryCachedImage **)(a1 + 72);
    if ( v19 )
    {
      *((_DWORD *)v19 + 156) = 4;
      CMemoryCachedImage::Reset(v19);
      CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
    }
  }
  return (unsigned int)DiskCachedImagePath;
}
