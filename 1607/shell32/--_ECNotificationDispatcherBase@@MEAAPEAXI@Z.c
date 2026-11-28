/*
 * XREFs of ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x1804FDBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804FDAD0 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcherBase *__fastcall CNotificationDispatcherBase::`vector deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
