/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x1800FC960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::HandleWindowReplacement(
        CImmersiveShellHookService *this,
        HWND__ *hwndOld,
        HWND__ *hwndNew)
{
  __int64 frostWindowMsg; // rdx
  HRESULT (__fastcall *PostMessageW)(IImmersiveWindowMessageService *, unsigned int, unsigned __int64, __int64); // rax
  IImmersiveWindowMessageService *ptr; // rcx

  frostWindowMsg = this->_frostWindowMsg;
  PostMessageW = this->_spWindowMsgService.ptr_->PostMessageW;
  ptr = this->_spWindowMsgService.ptr_;
  if ( (char *)PostMessageW == (char *)CImmersiveWindowMessageService::PostMessageW )
    return CImmersiveWindowMessageService::PostMessageW(
             (CImmersiveWindowMessageService *)ptr,
             frostWindowMsg,
             (WPARAM)hwndOld,
             (LPARAM)hwndNew);
  else
    return ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, __int64, HWND__ *, HWND__ *))PostMessageW)(
             ptr,
             frostWindowMsg,
             hwndOld,
             hwndNew);
}
