/*
 * XREFs of ?SetActivationTime@CClassicWindow@@UEAAXXZ @ 0x1800F1B50
 * Callers:
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@@Z @ 0x1800ED1E0 (-_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CClassicWindow::SetActivationTime(_FILETIME *this)
{
  GetSystemTimeAsFileTime(this + 4);
}
