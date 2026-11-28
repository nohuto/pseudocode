/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@QEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEBQEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800FB230
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E6130 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800E63FC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ??0CSwitchThumbnailFactory@@QEAA@XZ @ 0x1800E66D4 (--0CSwitchThumbnailFactory@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager * const>(
        CSwitchThumbnailFactory **ppvObject,
        HWND__ **arg1,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE *arg2,
        CSwitchThumbnailDeviceManager *const *arg3)
{
  CSwitchThumbnailFactory *v8; // rax
  __int64 v9; // rcx
  CSwitchThumbnailFactory *v10; // rax
  CSwitchThumbnailFactory *v11; // rbx
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE v12; // r8d
  int v13; // edi
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (CSwitchThumbnailFactory *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CSwitchThumbnailFactory::CSwitchThumbnailFactory(v8);
    v9 = (__int64)*arg3;
    v11 = v10;
    v12 = *arg2;
    object.ptr_ = v10;
    v13 = CSwitchThumbnailFactory::RuntimeClassInitialize(
            v10,
            *arg1,
            v12,
            (ISwitchThumbnailDeviceManager *)((v9 + 64) & -(__int64)(v9 != 0)));
    if ( v13 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *ppvObject = v11;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&object);
  return (unsigned int)v13;
}
