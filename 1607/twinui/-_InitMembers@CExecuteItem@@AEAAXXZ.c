/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1801EE09C
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038BEA4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180391478 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
