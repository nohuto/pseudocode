/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x18000FA30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::HandleWindowReplacement(
        CImmersiveShellHookService *this,
        HWND__ *hwndOld,
        HWND__ *hwndNew)
{
  return ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, _QWORD, HWND__ *, HWND__ *))this->_spWindowMsgService.ptr_->PostMessageW)(
           this->_spWindowMsgService.ptr_,
           this->_frostWindowMsg,
           hwndOld,
           hwndNew);
}
