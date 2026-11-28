/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x1800543D0
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18003257C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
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
