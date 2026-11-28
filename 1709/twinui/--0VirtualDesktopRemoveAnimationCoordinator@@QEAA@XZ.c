/*
 * XREFs of ??0VirtualDesktopRemoveAnimationCoordinator@@QEAA@XZ @ 0x180314464
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRemoveAnimationCoordinator@@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803143C8 (--$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AE.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VItemAnimationCoordinatorBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18030BCF4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VItemAnimationCoordinatorBase@@@WRL@Mi.c)
 */

void __fastcall VirtualDesktopRemoveAnimationCoordinator::VirtualDesktopRemoveAnimationCoordinator(
        VirtualDesktopRemoveAnimationCoordinator *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>(this);
  this->__vftable = (VirtualDesktopRemoveAnimationCoordinator_vtbl *)VirtualDesktopRemoveAnimationCoordinator::`vftable';
  memset_0(&this->m_metrics, 0, 0xB8uLL);
  this->m_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = 0;
  this->m_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = 0;
  memset_0(&this->m_metrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness, 0, 0xB0uLL);
  memset_0(&this->m_metrics.closeButtonMetrics.cxyBorderThickness, 0, 0x78uLL);
  this->m_metrics.closeButtonMetrics.buttonSize.cx = 0;
  this->m_metrics.closeButtonMetrics.buttonSize.cy = 0;
  this->m_desktopBarHeight = 0;
}
