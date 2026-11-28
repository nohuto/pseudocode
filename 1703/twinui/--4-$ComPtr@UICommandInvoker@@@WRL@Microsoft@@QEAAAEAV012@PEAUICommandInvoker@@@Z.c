/*
 * XREFs of ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1803E0CDC
 * Callers:
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803E11B0 (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803E48A0 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803E5150 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803E1180 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ICommandInvoker> *__fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(
        Microsoft::WRL::ComPtr<ICommandInvoker> *this,
        ICommandInvoker *other)
{
  ICommandInvoker *ptr; // rcx

  if ( this->ptr_ != other )
  {
    if ( other )
      _InterlockedIncrement(&other->_cRef);
    ptr = this->ptr_;
    this->ptr_ = other;
    if ( ptr )
      ICommandInvoker::Release(ptr);
  }
  return this;
}
