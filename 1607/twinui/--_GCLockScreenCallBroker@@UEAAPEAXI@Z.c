/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x18040A300
 * Callers:
 *     ??_ECLockScreenCallBroker@@WEI@EAAPEAXI@Z @ 0x1801E4DF0 (--_ECLockScreenCallBroker@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18040A188 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
