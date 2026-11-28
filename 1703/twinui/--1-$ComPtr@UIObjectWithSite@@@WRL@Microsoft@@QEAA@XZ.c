/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x180189694
 * Callers:
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$3 @ 0x18013E0F7 (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$3.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$3 @ 0x18013FD54 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$3.c)
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$2 @ 0x18013FDC0 (_CImmersiveProxyMonitor--SubscribeToServices_--_1_--dtor$2.c)
 *     _DesktopAppXExecuteCommandBase::Execute_::_1_::dtor$1 @ 0x1801BB911 (_DesktopAppXExecuteCommandBase--Execute_--_1_--dtor$1.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$5 @ 0x1801FB24B (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$5.c)
 *     _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$3 @ 0x18030FDE9 (_CImmersiveMonitor--DestroyPerMonitorComponents_--_1_--dtor$3.c)
 *     _CImmersiveMonitor::ShutdownServices_::_1_::dtor$2 @ 0x1803109F7 (_CImmersiveMonitor--ShutdownServices_--_1_--dtor$2.c)
 *     _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$2 @ 0x180310D1A (_CImmersiveProxyMonitor--ShutdownServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(
        Microsoft::WRL::ComPtr<IObjectWithSite> *this)
{
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(this);
}
