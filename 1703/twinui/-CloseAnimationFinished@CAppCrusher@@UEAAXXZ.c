/*
 * XREFs of ?CloseAnimationFinished@CAppCrusher@@UEAAXXZ @ 0x1800CE6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationFinished(CAppCrusher *this)
{
  *(_DWORD *)&this->_fCloseAnimationInProgress = 0;
  LOBYTE(this->_cs.SpinCount) = 0;
}
