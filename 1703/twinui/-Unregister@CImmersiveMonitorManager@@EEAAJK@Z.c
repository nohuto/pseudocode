/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800D4680
 * Callers:
 *     _anonymous_namespace_::MonitorEventRegistration::Unregister @ 0x1800D45B0 (_anonymous_namespace_--MonitorEventRegistration--Unregister.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(CImmersiveMonitorManager *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_hwndDesktop, dwCookie);
}
