/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x180489F04
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  __int64 v2; // rcx

  CCrashDetector::StopMonitoring((CPickerController *)((char *)this + 368));
  v2 = *((_QWORD *)this + 74);
  if ( v2 )
    (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &GUID_NULL, -1LL, 0LL);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 27);
}
