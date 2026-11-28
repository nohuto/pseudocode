/*
 * XREFs of ?GetTimeout@CPerWindowNotificationQueue@@UEAAKXZ @ 0x1800CE610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::GetTimeout(CPerWindowNotificationQueue *this)
{
  return HIDWORD(this->_lock.m_SRWLock.Ptr);
}
