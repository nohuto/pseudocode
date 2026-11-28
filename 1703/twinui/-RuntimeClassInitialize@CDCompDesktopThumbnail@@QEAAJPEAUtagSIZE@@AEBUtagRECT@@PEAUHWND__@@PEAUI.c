/*
 * XREFs of ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18024A0B8
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180247A74 (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x18024B8AC (-_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtag.c)
 */

HRESULT __fastcall CDCompDesktopThumbnail::RuntimeClassInitialize(
        CDCompDesktopThumbnail *this,
        tagSIZE *pSize,
        const tagRECT *rcSource,
        HWND__ *hwndDestination,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  tagSIZE v9; // rax
  IDCompositionDesktopDevicePartner *v10; // rax
  HRESULT result; // eax
  tagSIZE size; // [rsp+30h] [rbp-38h] BYREF

  this->_hwndDest = hwndDestination;
  if ( pSize )
    v9 = *pSize;
  else
    v9 = (tagSIZE)__PAIR64__(rcSource->bottom - rcSource->top, rcSource->right - rcSource->left);
  size = v9;
  v10 = pDeviceManager->GetDevice(pDeviceManager);
  result = CDCompDesktopThumbnail::_CreateVisual(this, v10, &size, rcSource);
  if ( result >= 0 )
    return CDCompAbstractThumbnail::RuntimeClassInitialize(
             this,
             (Geometry::CSize *)&size,
             pVisualParent,
             pDeviceManager,
             pWindow);
  return result;
}
