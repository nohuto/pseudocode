/*
 * XREFs of ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1803E3C68
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803DFD80 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803E2744 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E5C40 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountsSettingsUI::Destroy(AccountsSettingsUI *this)
{
  return ((__int64 (__fastcall *)(IPopupWindow *))this->_spHostWindow.ptr_->Destroy)(this->_spHostWindow.ptr_);
}
