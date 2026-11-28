/*
 * XREFs of ?SetMessageBoxParent@CShellUrl@@UEAAXPEAUHWND__@@@Z @ 0x1802D33E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellUrl::SetMessageBoxParent(CShellUrl *this, HWND a2)
{
  *((_QWORD *)this + 11) = GetAncestor(a2, 2u);
}
