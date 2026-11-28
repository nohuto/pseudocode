/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRemoveAnimationCoordinator@@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803143C8
 * Callers:
 *     ?VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVirtualDesktopMetrics@@HAEBU_GUID@@PEAPEAX@Z @ 0x18031490C (-VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18030C1EC (-InternalRelease@-$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopRemoveAnimationCoordinator@@QEAA@XZ @ 0x180314464 (--0VirtualDesktopRemoveAnimationCoordinator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopRemoveAnimationCoordinator@@QEAAJAEBUVirtualDesktopMetrics@@HPEAUISwitchThumbnailFactory@@@Z @ 0x18031480C (-RuntimeClassInitialize@VirtualDesktopRemoveAnimationCoordinator@@QEAAJAEBUVirtualDesktopMetrics.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopRemoveAnimationCoordinator,VirtualDesktopRemoveAnimationCoordinator,VirtualDesktopMetrics const &,int &,ISwitchThumbnailFactory * &>(
        VirtualDesktopRemoveAnimationCoordinator **result,
        const VirtualDesktopMetrics *<args_0>,
        int *<args_1>,
        ISwitchThumbnailFactory **<args_2>)
{
  VirtualDesktopRemoveAnimationCoordinator *v8; // rax
  int v9; // edi
  ISwitchThumbnailFactory *v10; // r9
  int v11; // r8d
  VirtualDesktopRemoveAnimationCoordinator *v12; // rax
  VirtualDesktopRemoveAnimationCoordinator *v13; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopRemoveAnimationCoordinator> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (VirtualDesktopRemoveAnimationCoordinator *)operator new(0x2F0uLL, &std::nothrow);
  if ( v8 )
  {
    VirtualDesktopRemoveAnimationCoordinator::VirtualDesktopRemoveAnimationCoordinator(v8);
    v10 = *<args_2>;
    v11 = *<args_1>;
    v13 = v12;
    object.ptr_ = v12;
    v9 = VirtualDesktopRemoveAnimationCoordinator::RuntimeClassInitialize(v12, <args_0>, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
