/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x18017B740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18017B564 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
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
