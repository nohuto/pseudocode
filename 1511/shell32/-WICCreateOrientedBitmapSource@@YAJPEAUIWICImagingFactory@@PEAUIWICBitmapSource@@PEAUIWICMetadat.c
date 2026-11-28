/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1800C7388
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800A7FB0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1800C72B8 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 * Callees:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1800C7470 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WICCreateOrientedBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct IWICMetadataQueryReader *a3,
        struct IWICBitmapSource **a4)
{
  int v7; // esi
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  struct IWICBitmapSource *v9; // rdi
  WICBitmapTransformOptions v11; // [rsp+20h] [rbp-48h] BYREF
  struct IWICBitmapSource *v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(a3, &v11);
  if ( v7 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v12 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))lpVtbl->CreateBitmapFlipRotator)(
           a1,
           &v12);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD))v12->lpVtbl[1].QueryInterface)(
             v12,
             a2,
             (unsigned int)v11);
      if ( v7 >= 0 )
      {
        v9 = v12;
        *a4 = v12;
        ((void (__fastcall *)(struct IWICBitmapSource *))v9->lpVtbl->AddRef)(v9);
      }
      ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
    }
  }
  return (unsigned int)v7;
}
