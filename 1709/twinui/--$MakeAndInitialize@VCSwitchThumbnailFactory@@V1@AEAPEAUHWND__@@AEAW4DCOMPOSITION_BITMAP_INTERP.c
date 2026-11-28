/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800E634C
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800C9810 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800C9BAC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ??0CSwitchThumbnailFactory@@QEAA@XZ @ 0x1800C9DB4 (--0CSwitchThumbnailFactory@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
        CSwitchThumbnailFactory **result,
        HWND__ **<args_0>,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE *<args_1>,
        CSwitchThumbnailDeviceManager **<args_2>)
{
  CSwitchThumbnailFactory *v8; // rax
  __int64 v9; // rcx
  CSwitchThumbnailFactory *v10; // rax
  CSwitchThumbnailFactory *v11; // rbx
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE v12; // r8d
  int v13; // edi
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CSwitchThumbnailFactory *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CSwitchThumbnailFactory::CSwitchThumbnailFactory(v8);
    v9 = (__int64)*<args_2>;
    v11 = v10;
    v12 = *<args_1>;
    object.ptr_ = v10;
    v13 = CSwitchThumbnailFactory::RuntimeClassInitialize(
            v10,
            *<args_0>,
            v12,
            (ISwitchThumbnailDeviceManager *)((v9 + 88) & -(__int64)(v9 != 0)));
    if ( v13 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *result = v11;
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
