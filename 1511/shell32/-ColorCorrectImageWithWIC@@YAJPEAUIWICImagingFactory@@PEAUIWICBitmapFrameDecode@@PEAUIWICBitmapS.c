/*
 * XREFs of ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18051C420
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18020E6DC (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x18051D228 (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 */

__int64 __fastcall ColorCorrectImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapFrameDecode *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  HRESULT v8; // ebx
  HRESULT v9; // eax
  struct IWICColorTransform *v11; // [rsp+50h] [rbp+8h] BYREF
  LPVOID SecuritySet; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  SecuritySet = a1;
  if ( a1 && (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), SecuritySet)
    || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet),
        v8 = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               &SecuritySet),
        v8 >= 0) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    if ( (int)_GetsRGBTransformer(a2, a3, a1, &v11) < 0 )
      v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a4);
    else
      v9 = ((__int64 (__fastcall *)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))v11->lpVtbl->QueryInterface)(
             v11,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a4);
    v8 = v9;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return (unsigned int)v8;
}
