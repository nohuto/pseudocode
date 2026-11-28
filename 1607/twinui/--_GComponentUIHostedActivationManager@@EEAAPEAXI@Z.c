/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z @ 0x18046FD50
 * Callers:
 *     ??_EComponentUIHostedActivationManager@@GHA@EAAPEAXI@Z @ 0x1801E8210 (--_EComponentUIHostedActivationManager@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18046F684 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
