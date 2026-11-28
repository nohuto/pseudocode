/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x18000DA20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18000D904 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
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
