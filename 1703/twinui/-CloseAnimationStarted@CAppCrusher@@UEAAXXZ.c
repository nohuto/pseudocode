/*
 * XREFs of ?CloseAnimationStarted@CAppCrusher@@UEAAXXZ @ 0x1800CE6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationStarted(CAppCrusher *this)
{
  LOBYTE(this->_cs.SpinCount) = 1;
}
