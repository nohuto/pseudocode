/*
 * XREFs of ?CloseAnimationFinished@CAppCrusher@@UEAAXXZ @ 0x1800B9060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationFinished(CAppCrusher *this)
{
  LODWORD(this->_eventListeners._rgspCallbacks._parrayT) = 0;
  LOBYTE(this->_cs.LockCount) = 0;
}
