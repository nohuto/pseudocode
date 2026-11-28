/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1804D2ACC
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D33D0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800FAD2C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
        IDCompositionDevice *pDevice,
        DXGI_ALPHA_MODE rgb,
        tagRGBQUAD ppSurface,
        IDCompositionSurface **a4)
{
  int updated; // edi
  IDCompositionSurface *ptr; // rax
  Microsoft::WRL::ComPtr<IDCompositionSurface> spSurface; // [rsp+60h] [rbp+8h] BYREF

  spSurface.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
  spSurface.ptr_ = 0LL;
  updated = pDevice->CreateSurface(
              pDevice,
              1u,
              1u,
              DXGI_FORMAT_B8G8R8A8_UNORM,
              DXGI_ALPHA_MODE_IGNORE,
              (IDCompositionSurface **)&spSurface);
  if ( updated < 0
    || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(spSurface.ptr_, ppSurface), updated < 0) )
  {
    ptr = 0LL;
  }
  else
  {
    ptr = spSurface.ptr_;
    spSurface.ptr_ = 0LL;
  }
  *a4 = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
  return (unsigned int)updated;
}
