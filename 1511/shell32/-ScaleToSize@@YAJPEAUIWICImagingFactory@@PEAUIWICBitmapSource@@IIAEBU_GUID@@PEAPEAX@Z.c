/*
 * XREFs of ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18051CFF8
 * Callers:
 *     ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x18051BE50 (-AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x18051C008 (-AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@.c)
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x18051C230 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ScaleToSize(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rsi
  int v11; // ebx

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
  v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, void ***))a1->lpVtbl->CreateBitmapScaler)(a1, &a6);
  if ( v11 >= 0 )
  {
    v11 = (*((__int64 (__fastcall **)(void **, struct IWICBitmapSource *, _QWORD, _QWORD, int))*a6 + 8))(
            a6,
            a2,
            a3,
            a4,
            3);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a6)(
              a6,
              &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
  return (unsigned int)v11;
}
