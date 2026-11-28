/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800FAC80
 * Callers:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800E2628 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800FAD2C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
        IDCompositionDesktopDevice *pDevice,
        DXGI_ALPHA_MODE alphaMode,
        tagRGBQUAD rgb,
        IDCompositionSurface **ppSurface)
{
  IDCompositionDesktopDevice_vtbl *v8; // rax
  int updated; // edi
  IDCompositionSurface *ptr; // rax
  Microsoft::WRL::ComPtr<IDCompositionSurface> spSurface; // [rsp+50h] [rbp+8h] BYREF

  spSurface.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
  v8 = pDevice->__vftable;
  spSurface.ptr_ = 0LL;
  updated = v8->CreateSurface(pDevice, 1u, 1u, DXGI_FORMAT_B8G8R8A8_UNORM, alphaMode, &spSurface.ptr_);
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
