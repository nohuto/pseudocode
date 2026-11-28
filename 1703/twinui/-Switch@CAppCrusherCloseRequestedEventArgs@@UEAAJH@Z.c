/*
 * XREFs of ?Switch@CAppCrusherCloseRequestedEventArgs@@UEAAJH@Z @ 0x1801A1080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherCloseRequestedEventArgs::Switch(
        CAppCrusherCloseRequestedEventArgs *this,
        __int64 fHasForegroundRights)
{
  bool fUsed; // al

  fUsed = this->_fUsed;
  this->_fUsed = 1;
  if ( !fUsed
    && (!this->_fShouldSwitchSetForeground
     || !(_DWORD)fHasForegroundRights
     || this->_spView.ptr_->SwitchTo(this->_spView.ptr_) < 0) )
  {
    ((void (__fastcall *)(IApplicationView *, __int64))this->_spView.ptr_->Flash)(
      this->_spView.ptr_,
      fHasForegroundRights);
  }
  return 0LL;
}
