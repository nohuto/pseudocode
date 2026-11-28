/*
 * XREFs of ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1803B1868
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AEEE0 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803B2214 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountActionsUI::Destroy(AccountActionsUI *this)
{
  return ((__int64 (__fastcall *)(IPopupWindow *))this->_spHostWindow.ptr_->Destroy)(this->_spHostWindow.ptr_);
}
