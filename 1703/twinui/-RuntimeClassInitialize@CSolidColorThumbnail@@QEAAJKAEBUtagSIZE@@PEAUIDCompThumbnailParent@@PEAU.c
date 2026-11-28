/*
 * XREFs of ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800F6CD0
 * Callers:
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6AC8 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x1800E7B88 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1800F6BFC (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSolidColorThumbnail::RuntimeClassInitialize(
        CSolidColorThumbnail *this,
        unsigned int clr,
        Geometry::CSize *size,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  IDCompositionDesktopDevicePartner *v10; // rax
  __int64 result; // rax

  this->_fMaintainAspectRatio = 0;
  v10 = pDeviceManager->GetDevice(pDeviceManager);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
    &this->_spDevice,
    v10);
  result = CSolidColorThumbnail::_CreateVisual(this, clr, size);
  if ( (int)result >= 0 )
    return CDCompAbstractThumbnail::RuntimeClassInitialize(this, size, pVisualParent, pDeviceManager, pWindow);
  return result;
}
