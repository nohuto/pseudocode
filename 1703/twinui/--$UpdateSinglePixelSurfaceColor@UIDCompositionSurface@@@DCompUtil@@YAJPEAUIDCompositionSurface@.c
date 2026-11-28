/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800FAD2C
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800E3850 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800FAC80 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1802788AC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDC.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1804D2ACC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(
        IDCompositionSurface *pSurface,
        tagRGBQUAD rgb)
{
  int v3; // edi
  ID3D11Texture2D *ptr; // rbx
  ID3D11Device *v5; // rbx
  Microsoft::WRL::ComPtr<ID3D11Texture2D> spDXSurface; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ID3D11DeviceContext> spDXContext; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> spDXDevice; // [rsp+50h] [rbp+7h] BYREF
  tagRGBQUAD v10; // [rsp+58h] [rbp+Fh] BYREF
  tagPOINT ptOffset; // [rsp+60h] [rbp+17h] BYREF
  D3D11_BOX dstBox; // [rsp+68h] [rbp+1Fh] BYREF

  spDXSurface.ptr_ = 0LL;
  v10 = rgb;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXSurface);
  v3 = pSurface->BeginDraw(pSurface, 0LL, &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c, (void **)&spDXSurface, &ptOffset);
  if ( v3 >= 0 )
  {
    spDXDevice.ptr_ = 0LL;
    ptr = spDXSurface.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXDevice);
    ptr->GetDevice(ptr, &spDXDevice.ptr_);
    spDXContext.ptr_ = 0LL;
    v5 = spDXDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXContext);
    v5->GetImmediateContext(v5, &spDXContext.ptr_);
    dstBox.front = 0;
    dstBox.top = ptOffset.y;
    dstBox.left = ptOffset.x;
    dstBox.right = ptOffset.x + 1;
    dstBox.bottom = ptOffset.y + 1;
    dstBox.back = 1;
    spDXContext.ptr_->UpdateSubresource(spDXContext.ptr_, spDXSurface.ptr_, 0, &dstBox, &v10, 4u, 4u);
    pSurface->EndDraw(pSurface);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXDevice);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXSurface);
  return (unsigned int)v3;
}
