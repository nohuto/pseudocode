/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800CB49C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x18044A6D0 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B833C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800CA000 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800CA060 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800CA2D0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800CA330 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800CB334 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800CB7FC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x18044C8C4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        HBITMAP *a5)
{
  signed int ScaledDIB; // edi
  __int64 v10; // rbx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  const WCHAR *TranscodedImagePath; // rax
  CMemoryCachedImage *v15; // rbx
  CMemoryCachedImage *v16; // rcx
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR pszMore[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a5 = 0LL;
  ScaledDIB = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  if ( ScaledDIB >= 0 )
  {
    ScaledDIB = StringCchCopyW((char *)pszPath, 260LL, (char *)(a1 + 472));
    if ( ScaledDIB >= 0 )
    {
      ScaledDIB = StringCchPrintfW(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( ScaledDIB >= 0 )
      {
        ScaledDIB = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( ScaledDIB >= 0 )
          ScaledDIB = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( ScaledDIB >= 0 )
    {
      ScaledDIB = -2147024894;
      if ( PathFileExistsW(pszPath) )
      {
        if ( !*(_BYTE *)(a1 + 60)
          || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(), PathFileExistsW(TranscodedImagePath))
          && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
        {
          v10 = *(_QWORD *)(a1 + 64);
          ScaledDIB = v10 == 0 ? 0x80004005 : 0;
          if ( v10
            && (!*(_WORD *)(v10 + 40)
             || (int)CMemoryCachedImage::GetSize(*(CMemoryCachedImage **)(a1 + 64), &v17, v18) < 0
             || v17 != a2
             || v18[0] != a3
             || *(_DWORD *)(v10 + 624) != a4) )
          {
            v15 = *(CMemoryCachedImage **)(a1 + 64);
            ScaledDIB = CMemoryCachedImage::Init(v15, pszPath, 1, 0LL, 1);
            if ( ScaledDIB >= 0 )
              *((_DWORD *)v15 + 156) = a4;
          }
          if ( ScaledDIB >= 0 )
          {
            DC = GetDC(0LL);
            ScaledDIB = CMemoryCachedImage::CreateScaledDIB(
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
        if ( ScaledDIB < 0 )
        {
          v16 = *(CMemoryCachedImage **)(a1 + 64);
          if ( v16 )
          {
            *((_DWORD *)v16 + 156) = 4;
            CMemoryCachedImage::Reset(v16);
            CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
          }
        }
      }
    }
  }
  return (unsigned int)ScaledDIB;
}
