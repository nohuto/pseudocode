/*
 * XREFs of ?Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180021B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009F738 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::Invoke(unsigned __int64 this, HWND a2)
{
  SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
    (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 280),
    a2);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
