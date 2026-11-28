/*
 * XREFs of ?CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ @ 0x1802A9170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CPerWindowNotificationQueue::CanRemove(CPerWindowNotificationQueue *this)
{
  bool v2; // bl

  AcquireSRWLockExclusive((PSRWLOCK)&this->gap30);
  v2 = 0;
  if ( !LOBYTE(this->_rgQueuedNotifications._celem) && !*(_QWORD *)&this->gap18 )
    v2 = HIDWORD(this->_rgQueuedNotifications._celem) == 2;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap30);
  return v2;
}
