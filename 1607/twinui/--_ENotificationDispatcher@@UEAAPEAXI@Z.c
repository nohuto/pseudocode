/*
 * XREFs of ??_ENotificationDispatcher@@UEAAPEAXI@Z @ 0x1802BC4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1NotificationDispatcher@@UEAA@XZ @ 0x1802BBF54 (--1NotificationDispatcher@@UEAA@XZ.c)
 */

NotificationDispatcher *__fastcall NotificationDispatcher::`vector deleting destructor'(
        NotificationDispatcher *this,
        char a2)
{
  NotificationDispatcher::~NotificationDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
