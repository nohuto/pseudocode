/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z @ 0x18030FA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18030F574 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        bool a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this, a2);
  if ( a2 )
    operator delete(this);
  return this;
}
