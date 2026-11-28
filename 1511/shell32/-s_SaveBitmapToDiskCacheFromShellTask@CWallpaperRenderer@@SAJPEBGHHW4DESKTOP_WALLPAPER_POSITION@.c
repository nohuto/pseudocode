/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x1800A907C
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x1800A8820 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x1800A92F8 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800DCB1C (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP a5,
        char a6)
{
  HRESULT DiskCachedImagePath; // esi
  struct IWICImagingFactory *v12; // rcx
  GUID *v13; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( CreateDirectoryW(a1, 0LL)
    || (DiskCachedImagePath = ResultFromKnownLastError(), (int)(DiskCachedImagePath + 0x80000000) < 0)
    || DiskCachedImagePath == -2147024713 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1, a2, a3, a4, pszPath);
    if ( DiskCachedImagePath >= 0 && !PathFileExistsW(pszPath) )
    {
      DiskCachedImagePath = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( DiskCachedImagePath >= 0 )
      {
        v13 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v13 = &GUID_ContainerFormatJpeg;
        DiskCachedImagePath = SaveImageWithWIC(v12, a5, v13, ppstm);
        if ( DiskCachedImagePath >= 0 )
        {
          DiskCachedImagePath = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v15);
          if ( DiskCachedImagePath >= 0 )
          {
            DiskCachedImagePath = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(
                                    ppstm,
                                    v16,
                                    1LL);
            if ( DiskCachedImagePath >= 0 )
            {
              DiskCachedImagePath = IStream_Reset(ppstm);
              if ( DiskCachedImagePath >= 0 )
              {
                DiskCachedImagePath = ((__int64 (__fastcall *)(IStream *, __int64))v15->lpVtbl->SetSize)(v15, v17);
                if ( DiskCachedImagePath >= 0 )
                {
                  DiskCachedImagePath = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                                          ppstm,
                                          v15,
                                          v17,
                                          0LL,
                                          0LL);
                  if ( DiskCachedImagePath >= 0 )
                    DiskCachedImagePath = ((__int64 (__fastcall *)(IStream *, __int64))v15->lpVtbl->Commit)(v15, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)DiskCachedImagePath;
}
