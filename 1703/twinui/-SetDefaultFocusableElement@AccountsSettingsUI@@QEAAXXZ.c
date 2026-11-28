/*
 * XREFs of ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1803E3FA0
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E0AF0 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803E2BB8 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E3FC8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803E6420 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsUI::SetDefaultFocusableElement(AccountsSettingsUI *this)
{
  DirectUI::Element *peDefaultAppPaneFocusElement; // rcx

  peDefaultAppPaneFocusElement = this->_peDefaultAppPaneFocusElement;
  if ( peDefaultAppPaneFocusElement )
    peDefaultAppPaneFocusElement->SetKeyFocus(peDefaultAppPaneFocusElement);
}
