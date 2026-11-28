/*
 * XREFs of ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804C5348
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1800C72B8 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18020E6DC (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1800C7470 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WICCreateCachedOrientedBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct IWICMetadataQueryReader *a3,
        struct IWICBitmapSource **a4)
{
  int v7; // esi
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  struct IWICImagingFactoryVtbl *v9; // rax
  struct IWICBitmapSource *v10; // rdi
  enum WICBitmapTransformOptions v12; // [rsp+20h] [rbp-28h] BYREF
  struct IWICBitmapSource *v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v12 = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(a3, &v12);
  if ( v7 >= 0 )
  {
    if ( v12 == WICBitmapTransformRotate0 )
    {
      *a4 = a2;
      ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
      return (unsigned int)v7;
    }
    lpVtbl = a1->lpVtbl;
    v13 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))lpVtbl->CreateBitmapFlipRotator)(
           a1,
           &v13);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (v12 & 0x11) != 0 || v12 == WICBitmapTransformRotate180 )
    {
      v9 = a1->lpVtbl;
      v14 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource *, __int64, __int64 *))v9->CreateBitmapFromSource)(
             a1,
             a2,
             2LL,
             &v14);
      if ( v7 < 0 )
      {
LABEL_12:
        ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
        return (unsigned int)v7;
      }
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, _QWORD))v13->lpVtbl[1].QueryInterface)(
             v13,
             v14,
             (unsigned int)v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD))v13->lpVtbl[1].QueryInterface)(
             v13,
             a2,
             (unsigned int)v12);
    }
    if ( v7 >= 0 )
    {
      v10 = v13;
      *a4 = v13;
      ((void (__fastcall *)(struct IWICBitmapSource *))v10->lpVtbl->AddRef)(v10);
    }
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
