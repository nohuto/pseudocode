/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18002A370
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180076914 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180446EB0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180029FC0 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18002A820 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18002A960 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AB74 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::CreateScaledDIB(
        struct IWICImagingFactory **this,
        HDC a2,
        void *a3,
        unsigned int a4,
        enum WICBitmapInterpolationMode a5,
        HBITMAP *a6,
        void **a7)
{
  void *v7; // rdi
  __int64 v9; // r12
  int ImageResources; // ebx
  __int64 v11; // r15
  struct IWICBitmapDecoder *v12; // rcx
  struct IWICBitmapSource *v13; // rsi
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  struct tagSIZE v17; // [rsp+40h] [rbp-41h] BYREF
  HDC hDC; // [rsp+48h] [rbp-39h]
  struct IWICBitmapSource *v19; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h] BYREF
  void *v21; // [rsp+60h] [rbp-21h] BYREF
  struct IWICMetadataQueryReader *v22; // [rsp+68h] [rbp-19h] BYREF

  v7 = 0LL;
  v9 = a4;
  ImageResources = -2147418113;
  v11 = (unsigned int)a3;
  *a6 = 0LL;
  hDC = a2;
  v21 = 0LL;
  if ( *((_BYTE *)this + 608) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)this, a2, a3);
    if ( ImageResources >= 0 )
    {
      ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))this[4]->lpVtbl->CreateBitmapScaler)(
                         this[4],
                         &v20);
      if ( ImageResources >= 0 )
      {
        ImageResources = (*(__int64 (__fastcall **)(__int64, struct IWICImagingFactory *, _QWORD, _QWORD, enum WICBitmapInterpolationMode))(*(_QWORD *)v20 + 64LL))(
                           v20,
                           this[3],
                           (unsigned int)v11,
                           (unsigned int)v9,
                           a5);
        if ( ImageResources < 0 )
          goto LABEL_19;
        ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))this[4]->lpVtbl->CreateFormatConverter)(
                           this[4],
                           &v19);
        if ( ImageResources < 0 )
          goto LABEL_19;
        ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v19->lpVtbl[1].QueryInterface)(
                           v19,
                           v20,
                           &GUID_WICPixelFormat32bppBGR,
                           0LL,
                           0LL,
                           0LL,
                           0);
        if ( ImageResources >= 0 )
        {
          v12 = (struct IWICBitmapDecoder *)this[2];
          v17 = 0LL;
          if ( WICIsOrientationSupported(v12) )
          {
            ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICMetadataQueryReader **))this[3]->lpVtbl->CreateEncoder)(
                               this[3],
                               &v22);
            if ( ImageResources < 0 )
              goto LABEL_18;
            ImageResources = WICCreateOrientedBitmapSource(this[4], v19, v22, (struct IWICBitmapSource **)&v17);
            ((void (__fastcall *)(struct IWICMetadataQueryReader *))v22->lpVtbl->Release)(v22);
            v13 = (struct IWICBitmapSource *)v17;
          }
          else
          {
            v13 = v19;
            ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->AddRef)(v19);
          }
          if ( ImageResources >= 0 )
          {
            v17.cx = v11;
            v17.cy = -(int)v9;
            if ( (int)Create32BitHBITMAP(hDC, &v17, &v21, a6) >= 0 )
            {
              v14 = 4 * v11;
              if ( (unsigned __int64)(4 * v11) > 0xFFFFFFFF || (v15 = v9 * v14, v15 > 0xFFFFFFFF) )
              {
                ImageResources = -2147024362;
              }
              else
              {
                ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, void *))v13->lpVtbl->CopyPixels)(
                                   v13,
                                   0LL,
                                   v14,
                                   (unsigned int)v15,
                                   v21);
                if ( ImageResources >= 0 )
                  goto LABEL_15;
              }
              DeleteObject(*a6);
              *a6 = 0LL;
            }
LABEL_15:
            if ( !*a6 )
              ImageResources = -2147467259;
            ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
          }
        }
LABEL_18:
        ((void (__fastcall *)(struct IWICBitmapSource *))v19->lpVtbl->Release)(v19);
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  if ( a7 )
  {
    if ( ImageResources >= 0 )
      v7 = v21;
    *a7 = v7;
  }
  return (unsigned int)ImageResources;
}
