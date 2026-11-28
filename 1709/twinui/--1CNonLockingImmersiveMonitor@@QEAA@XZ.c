/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ @ 0x18015E13C
 * Callers:
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x180110376 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1801103E2 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMonitor);
}
