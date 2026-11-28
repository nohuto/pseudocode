/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ @ 0x1801E55F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CNonLockingImmersiveMonitor::AddRef()
{
  return Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_GetControlType();
}
