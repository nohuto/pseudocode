/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800F7228
 * Callers:
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6E7C (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800F705C (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::RuntimeClassInitialize(
        CDCompWindowThumbnail *this,
        DCompWindowThumbnailInfo *thumbnailInfo,
        const tagSIZE *pSize,
        tagRECT *prcSource,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  IDCompositionDesktopDevicePartner *v11; // rax
  IDCompositionDesktopDevice *v12; // rsi
  IDCompositionDesktopDevice *ptr; // rcx
  unsigned int dwThumbnailFlags; // eax
  IDCompositionDesktopDevice *v15; // r14
  IDCompositionVisual2 *v16; // rcx
  __int64 result; // rax
  tagSIZE v18; // rax
  tagSIZE size; // [rsp+30h] [rbp-48h] BYREF

  v11 = pDeviceManager->GetDevice(pDeviceManager);
  v12 = v11;
  if ( v11 )
    v11->AddRef(v11);
  ptr = this->_spDevice.ptr_;
  this->_spDevice.ptr_ = v12;
  if ( ptr )
    ptr->Release(ptr);
  this->_hwndDest = thumbnailInfo->hwndDestination;
  this->_hwndSource = thumbnailInfo->hwndSource;
  dwThumbnailFlags = thumbnailInfo->dwThumbnailFlags;
  v15 = this->_spDevice.ptr_;
  this->_dwThumbnailFlags = dwThumbnailFlags;
  v16 = this->_spThumbnailVisual.ptr_;
  if ( v16 )
  {
    this->_spThumbnailVisual.ptr_ = 0LL;
    v16->Release(v16);
  }
  result = ((__int64 (__fastcall *)(IDCompositionDesktopDevice *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v15->CreateVisual)(
             v15,
             &this->_spThumbnailVisual);
  if ( (int)result >= 0 )
  {
    if ( pSize )
    {
      v18 = *pSize;
    }
    else
    {
      if ( !prcSource )
      {
        result = DwmpQueryWindowThumbnailSourceSize(this->_hwndSource, (this->_dwThumbnailFlags >> 4) & 1, &size);
        if ( (int)result < 0 )
          return result;
        goto LABEL_11;
      }
      v18 = (tagSIZE)__PAIR64__(prcSource->bottom - prcSource->top, prcSource->right - prcSource->left);
    }
    size = v18;
LABEL_11:
    result = CDCompWindowThumbnail::_CreateChildVisual(this, &size, prcSource);
    if ( (int)result >= 0 )
      return CDCompAbstractThumbnail::RuntimeClassInitialize(
               this,
               (Geometry::CSize *)&size,
               pVisualParent,
               pDeviceManager,
               pWindow);
  }
  return result;
}
