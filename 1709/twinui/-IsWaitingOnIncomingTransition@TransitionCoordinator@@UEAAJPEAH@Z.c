/*
 * XREFs of ?IsWaitingOnIncomingTransition@TransitionCoordinator@@UEAAJPEAH@Z @ 0x1800B9150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TransitionCoordinator::IsWaitingOnIncomingTransition(
        TransitionCoordinator *this,
        int *isWaitingOnIncomingTransition)
{
  *isWaitingOnIncomingTransition = BYTE1(this->_rgPublish._celemCapacity);
  return 0LL;
}
