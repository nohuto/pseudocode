/*
 * XREFs of ?StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ @ 0x1802D4340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::StartProcessing(CPerWindowNotificationQueue *this)
{
  bool v2; // cf
  unsigned int v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  v2 = LOBYTE(this->_rgQueuedNotifications._celemCapacity) != 0;
  LOBYTE(this->_rgQueuedNotifications._celemCapacity) = 1;
  v3 = v2 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  return v3;
}
