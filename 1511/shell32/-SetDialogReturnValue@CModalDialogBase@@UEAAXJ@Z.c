/*
 * XREFs of ?SetDialogReturnValue@CModalDialogBase@@UEAAXJ@Z @ 0x180179170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CModalDialogBase::SetDialogReturnValue(CModalDialogBase *this, int a2)
{
  **((_DWORD **)this + 1) = a2;
}
