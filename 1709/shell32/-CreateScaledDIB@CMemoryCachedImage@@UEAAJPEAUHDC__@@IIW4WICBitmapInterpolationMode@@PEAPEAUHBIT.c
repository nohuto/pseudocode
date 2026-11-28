/*
 * XREFs of ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800CA060
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1804492A0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18007DBF4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1800C9A08 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800C9B48 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800C9C60 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  void *v7; // rbx
  __int64 v9; // r13
  signed int ImageResources; // edi
  __int64 v11; // r12
  struct IWICBitmapDecoder *v12; // rcx
  struct IWICBitmapSource *v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 v17; // r9
  struct tagSIZE v19; // [rsp+40h] [rbp-41h] BYREF
  HDC hDC; // [rsp+48h] [rbp-39h]
  struct IWICBitmapSource *v21; // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  void *v23; // [rsp+60h] [rbp-21h] BYREF
  struct IWICMetadataQueryReader *v24; // [rsp+68h] [rbp-19h] BYREF

  v7 = 0LL;
  v9 = a4;
  ImageResources = -2147418113;
  v11 = (unsigned int)a3;
  *a6 = 0LL;
  hDC = a2;
  v23 = 0LL;
  if ( *((_BYTE *)this + 608) )
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)this, a2, a3);
    if ( ImageResources >= 0 )
    {
      ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))this[4]->lpVtbl->CreateBitmapScaler)(
                         this[4],
                         &v22);
      if ( ImageResources >= 0 )
      {
        ImageResources = (*(__int64 (__fastcall **)(__int64, struct IWICImagingFactory *, _QWORD, _QWORD, enum WICBitmapInterpolationMode))(*(_QWORD *)v22 + 64LL))(
                           v22,
                           this[3],
                           (unsigned int)v11,
                           (unsigned int)v9,
                           a5);
        if ( ImageResources < 0 )
          goto LABEL_25;
        ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))this[4]->lpVtbl->CreateFormatConverter)(
                           this[4],
                           &v21);
        if ( ImageResources < 0 )
          goto LABEL_25;
        ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v21->lpVtbl[1].QueryInterface)(
                           v21,
                           v22,
                           &GUID_WICPixelFormat32bppBGR,
                           0LL,
                           0LL,
                           0LL,
                           0);
        if ( ImageResources >= 0 )
        {
          v12 = (struct IWICBitmapDecoder *)this[2];
          v19 = 0LL;
          if ( !WICIsOrientationSupported(v12) )
          {
            v13 = v21;
            ((void (__fastcall *)(struct IWICBitmapSource *))v21->lpVtbl->AddRef)(v21);
LABEL_10:
            if ( ImageResources >= 0 )
            {
              v19.cx = v11;
              v19.cy = -(int)v9;
              if ( (int)Create32BitHBITMAP(hDC, &v19, &v23, a6) >= 0 )
              {
                v14 = 4 * v11;
                v15 = 0xFFFFFFFFLL;
                if ( (unsigned __int64)(4 * v11) <= 0xFFFFFFFF )
                  v15 = (unsigned int)v14;
                ImageResources = v14 > 0xFFFFFFFF ? 0x80070216 : 0;
                if ( v14 <= 0xFFFFFFFF )
                {
                  v16 = (unsigned int)v15 * v9;
                  v17 = 0xFFFFFFFFLL;
                  if ( v16 <= 0xFFFFFFFF )
                    v17 = (unsigned int)v16;
                  ImageResources = v16 > 0xFFFFFFFF ? 0x80070216 : 0;
                  if ( v16 <= 0xFFFFFFFF )
                    ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, __int64, __int64, void *))v13->lpVtbl->CopyPixels)(
                                       v13,
                                       0LL,
                                       v15,
                                       v17,
                                       v23);
                }
                if ( ImageResources < 0 )
                {
                  DeleteObject(*a6);
                  *a6 = 0LL;
                }
              }
              if ( !*a6 )
                ImageResources = -2147467259;
              ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
            }
            goto LABEL_24;
          }
          ImageResources = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICMetadataQueryReader **))this[3]->lpVtbl->CreateEncoder)(
                             this[3],
                             &v24);
          if ( ImageResources >= 0 )
          {
            ImageResources = WICCreateOrientedBitmapSource(this[4], v21, v24, (struct IWICBitmapSource **)&v19);
            ((void (__fastcall *)(struct IWICMetadataQueryReader *))v24->lpVtbl->Release)(v24);
            v13 = (struct IWICBitmapSource *)v19;
            goto LABEL_10;
          }
        }
LABEL_24:
        ((void (__fastcall *)(struct IWICBitmapSource *))v21->lpVtbl->Release)(v21);
LABEL_25:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
  if ( a7 )
  {
    if ( ImageResources >= 0 )
      v7 = v23;
    *a7 = v7;
  }
  return (unsigned int)ImageResources;
}
