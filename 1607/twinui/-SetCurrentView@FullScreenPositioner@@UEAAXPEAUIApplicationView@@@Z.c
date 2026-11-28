/*
 * XREFs of ?SetCurrentView@FullScreenPositioner@@UEAAXPEAUIApplicationView@@@Z @ 0x18005B300
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80 (-OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::SetCurrentView(FullScreenPositioner *this, struct IApplicationView *a2)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((char *)this + 40, a2);
}
