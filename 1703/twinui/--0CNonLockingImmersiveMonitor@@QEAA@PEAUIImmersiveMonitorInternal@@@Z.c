/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x180085450
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        IAppLayoutItem *pMonitor)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spMonitor; // rcx

  this->IServiceProvider::IUnknown::__vftable = (CNonLockingImmersiveMonitor_vtbl *)CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  this->IImmersiveMonitor::IUnknown::__vftable = (IImmersiveMonitor_vtbl *)CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  p_spMonitor = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spMonitor;
  p_spMonitor->ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spMonitor);
}
