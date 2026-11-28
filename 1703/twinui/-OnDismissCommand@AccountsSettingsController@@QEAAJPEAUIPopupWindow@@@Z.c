/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1803E5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803E60D4 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        IPopupWindow *__formal)
{
  IPopupWindow *ptr; // rcx

  this->_fUIDismissed = 1;
  AccountsSettingsController::_CleanUp(this);
  ptr = this->_spHostWindow.ptr_;
  if ( ptr )
  {
    ptr->put_DismissEvent(ptr, 0LL);
    this->_spHostWindow.ptr_->Destroy(this->_spHostWindow.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHostWindow);
  }
  return 0LL;
}
