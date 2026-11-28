/*
 * XREFs of ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1804C85C4
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804C85F0 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1804CA6EC (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804CBBA4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1804CE284 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsUI::SetDefaultFocusableElement(AccountsSettingsUI *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 30);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 168LL))(v1);
}
