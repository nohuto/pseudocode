/*
 * XREFs of ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x180360E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x180360CEC (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 */

CDevicesFlowExperienceManager *__fastcall CDevicesFlowExperienceManager::`scalar deleting destructor'(
        CDevicesFlowExperienceManager *this,
        char a2)
{
  CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
