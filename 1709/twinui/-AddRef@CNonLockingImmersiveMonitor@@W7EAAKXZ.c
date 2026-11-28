/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ @ 0x180106F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_GetControlType((CDragVisual *)(a1 - 8));
}
