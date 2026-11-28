/*
 * XREFs of ?SetDialogReturnValue@CModalDialogBase@@UEAAXJ@Z @ 0x1800D7290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CModalDialogBase::SetDialogReturnValue(CModalDialogBase *this, int a2)
{
  **((_DWORD **)this + 1) = a2;
}
