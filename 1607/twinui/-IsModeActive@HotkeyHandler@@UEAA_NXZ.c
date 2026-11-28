/*
 * XREFs of ?IsModeActive@HotkeyHandler@@UEAA_NXZ @ 0x180069570
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80 (-OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HotkeyHandler::IsModeActive(HotkeyHandler *this)
{
  return *((_BYTE *)this + 88);
}
