/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x18027536C
 * Callers:
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$2 @ 0x1801EE9E4 (_CImmersiveProxyMonitor--SubscribeToServices_--_1_--dtor$2.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$3 @ 0x1801EEAE6 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$3.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$3 @ 0x1801EED67 (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$3.c)
 *     _DesktopAppXExecuteCommandBase::Execute_::_1_::dtor$1 @ 0x1802C3AA1 (_DesktopAppXExecuteCommandBase--Execute_--_1_--dtor$1.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$5 @ 0x1802FFB78 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$5.c)
 *     _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$3 @ 0x18041CD49 (_CImmersiveMonitor--DestroyPerMonitorComponents_--_1_--dtor$3.c)
 *     _CImmersiveMonitor::ShutdownServices_::_1_::dtor$2 @ 0x18041D877 (_CImmersiveMonitor--ShutdownServices_--_1_--dtor$2.c)
 *     _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$2 @ 0x18041DBAA (_CImmersiveProxyMonitor--ShutdownServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(a1);
}
