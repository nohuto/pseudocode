/*
 * XREFs of ?CloseAnimationStarted@CAppCrusher@@UEAAXXZ @ 0x1800B9070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationStarted(CAppCrusher *this)
{
  LOBYTE(this->_cs.LockCount) = 1;
}
