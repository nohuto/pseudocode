/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x18016046C
 * Callers:
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$3 @ 0x1801102EC (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$3.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$3 @ 0x1801103FA (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$3.c)
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$2 @ 0x1801122E6 (_CImmersiveProxyMonitor--SubscribeToServices_--_1_--dtor$2.c)
 *     _DesktopAppXExecuteCommandBase::Execute_::_1_::dtor$1 @ 0x180199101 (_DesktopAppXExecuteCommandBase--Execute_--_1_--dtor$1.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$5 @ 0x1801DCC6B (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$5.c)
 *     _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$3 @ 0x1802E2D49 (_CImmersiveMonitor--DestroyPerMonitorComponents_--_1_--dtor$3.c)
 *     _CImmersiveMonitor::ShutdownServices_::_1_::dtor$2 @ 0x1802E3937 (_CImmersiveMonitor--ShutdownServices_--_1_--dtor$2.c)
 *     _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$2 @ 0x1802E3C5A (_CImmersiveProxyMonitor--ShutdownServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(
        Microsoft::WRL::ComPtr<IObjectWithSite> *this)
{
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(this);
}
