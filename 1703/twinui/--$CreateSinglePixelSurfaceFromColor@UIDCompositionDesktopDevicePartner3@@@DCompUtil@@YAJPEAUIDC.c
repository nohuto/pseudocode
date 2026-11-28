/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1802788AC
 * Callers:
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x180279790 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800FAD2C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevicePartner3>(
        IDCompositionDesktopDevicePartner3 *pDevice,
        DXGI_ALPHA_MODE alphaMode,
        tagRGBQUAD rgb,
        IDCompositionSurface **ppSurface)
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
              alphaMode,
              (IDCompositionSurface **)&spSurface);
  if ( updated < 0
    || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(spSurface.ptr_, rgb), updated < 0) )
  {
    ptr = 0LL;
  }
  else
  {
    ptr = spSurface.ptr_;
    spSurface.ptr_ = 0LL;
  }
  *ppSurface = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
  return (unsigned int)updated;
}
