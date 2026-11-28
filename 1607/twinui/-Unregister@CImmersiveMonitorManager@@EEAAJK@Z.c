/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800741A0
 * Callers:
 *     _anonymous_namespace_::MonitorEventRegistration::Unregister @ 0x180136990 (_anonymous_namespace_--MonitorEventRegistration--Unregister.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(CImmersiveMonitorManager *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CImmersiveMonitorManager *)((char *)this + 192), a2);
}
