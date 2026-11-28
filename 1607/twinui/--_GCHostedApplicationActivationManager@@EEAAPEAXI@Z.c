/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x18002B590
 * Callers:
 *     ??_ECHostedApplicationActivationManager@@GGA@EAAPEAXI@Z @ 0x1801DA360 (--_ECHostedApplicationActivationManager@@GGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18002B458 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        char a2)
{
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
