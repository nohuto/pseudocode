/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1803A42F4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18039EF60 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18000BC10 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  IShellTaskScheduler *ptr; // rcx

  CCrashDetector::StopMonitoring(&this->_monitorInvokingProcess);
  ptr = this->_spScheduler.ptr_;
  if ( ptr )
    ptr->RemoveTasks(ptr, &GUID_NULL, -1uLL, 0);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&this->_spocFileUpdateResults);
}
