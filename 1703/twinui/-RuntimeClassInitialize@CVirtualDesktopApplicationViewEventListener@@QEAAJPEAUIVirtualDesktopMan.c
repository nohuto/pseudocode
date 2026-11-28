/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopApplicationViewEventListener@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x180068498
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BA5E4 (--$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopMana.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopApplicationViewEventListener::RuntimeClassInitialize(
        CVirtualDesktopApplicationViewEventListener *this,
        IVirtualDesktopWindowMoveManager *pDesktopManager,
        IVirtualDesktopWindowMoveManager *pSwitchAnimator,
        IVirtualDesktopWindowMoveManager *pForegroundPolicy,
        IVirtualDesktopWindowMoveManager *pWindowMoveManager,
        IVirtualDesktopPinnedAppsPrivate *pPinnedApps,
        IVirtualDesktopWindowMoveManager *pLock)
{
  IVirtualDesktopPinnedAppsPrivate *ptr; // rcx

  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spDesktopManager,
    pDesktopManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spSwitchAnimator,
    pSwitchAnimator);
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spForegroundPolicy,
    pForegroundPolicy);
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(&this->_spWindowMoveManager, pWindowMoveManager);
  if ( this->_spPinnedApps.ptr_ != pPinnedApps )
  {
    if ( pPinnedApps )
      pPinnedApps->AddRef(pPinnedApps);
    ptr = this->_spPinnedApps.ptr_;
    this->_spPinnedApps.ptr_ = pPinnedApps;
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spLock,
    pLock);
  return 0LL;
}
