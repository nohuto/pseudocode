/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ @ 0x180185B38
 * Callers:
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x18013FCF4 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x18013FD3C (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMonitor);
}
