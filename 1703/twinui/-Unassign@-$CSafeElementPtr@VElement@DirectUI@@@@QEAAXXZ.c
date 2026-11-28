/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803DFED4
 * Callers:
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x1803DF3E8 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803DFD80 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1803E1804 (--1CSafeElementProxy@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803E1824 (--1SettingsController@@MEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803E1E54 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1803E25E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803E56AC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803E59D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803E60D4 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(CSafeElementPtr<SettingsUI> *this)
{
  SettingsUI *pe; // rcx

  pe = this->_pe;
  if ( pe )
  {
    DirectUI::Element::RemoveListener(pe, this);
    this->_pe = 0LL;
  }
}
