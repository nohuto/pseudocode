/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1804AE114
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B124 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802908A8 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804AD74C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  this->_invokeInfo.cbSize = 104;
  this->_pszDir = 0LL;
  this->_pszParam = 0LL;
  this->_punkSite = 0LL;
  this->_pqaOverride = 0LL;
  this->_fEnableContainerVerbs = 0;
  this->_invokeInfo.nShow = 1;
  this->_invokeInfo.fMask = 0x4000000;
}
