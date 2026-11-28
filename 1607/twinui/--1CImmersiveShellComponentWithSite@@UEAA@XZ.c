/*
 * XREFs of ??1CImmersiveShellComponentWithSite@@UEAA@XZ @ 0x180279408
 * Callers:
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$8 @ 0x1803510D0 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$8.c)
 *     _FullScreenPositioner::_FullScreenPositioner_::_1_::dtor$8 @ 0x180380F2C (_FullScreenPositioner--_FullScreenPositioner_--_1_--dtor$8.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$10 @ 0x1804B208E (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$10.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall CImmersiveShellComponentWithSite::~CImmersiveShellComponentWithSite(CDCompAbstractThumbnail **this)
{
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)(this + 2));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 1);
}
